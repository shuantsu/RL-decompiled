/* sub_140feace0 @ 0x140feace0
 * 451 bytes, 24 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fead40 sub_140fa6450
 *   0x140fead5c sub_140feb420
 *   0x140fead81 sub_140fa6450
 *   0x140feadb9 sub_140fa6450
 *   0x140feadf5 sub_140fa6450
 *   0x140feae11 sub_140feb420
 *   0x140feae45 sub_140fa6450
 *   0x140feae5a void AK::MemoryMgr::Free(int, void*)
 *   0x140feae80 sub_140fea360
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140feace0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feace0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feace0_1) == 80, "");

struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xe0_8 */

// 0x140feace0 sub_140feace0 (451 bytes)
// likely: the result (heuristic)
int32_t sub_140feace0(struct class_141f1a6b8 *this, struct s_140feace0_1 *a2)
{
    uint8_t v1;
    bool v2, v4;
    uint32_t v3, v5, v8, v9, v10, v12, v13, v19, v20;
    void *v6, *v14;
    uint64_t v7, v11, v15, v16, v17, v18;

    v1 = a2->f0x40_8;
    v2 = v1 == 0;
    if (!v2) {
        this->f0xe0_8 = 1;
    }
    v3 = a2->f0x44_32;
    if (v3 != 1) {
        v4 = v3 == 0;
        if (v4) {
            v5 = 1;
        } else {
            v6 = (void *)a2->f0x48_64;
            v7 = 0;
            for (;;) {
                v8 = (uint32_t)sub_140fa6450(*(uint64_u *)&g_142517c38, a2->f0x38_32, a2->f0x3c_32, *(uint32_u *)(v6 + (v7 << 2)), v1);
                if (v8 != 1) break;
                v9 = (uint32_t)v7 + 1;
                if (v9 >= v3) {
                    v5 = v8;
                    goto L_b15;
                }
                v7 = v9;
            }
            if ((uint32_t)v7 == 0) {
                v5 = v8;
            } else {
                v10 = a2->f0x3c_32;
                v11 = (uint32_t)v7;
                do {
                    sub_140fa6450(*(uint64_u *)&g_142517c38, a2->f0x38_32, v10, *(uint32_u *)v6, 0);
                    v6 = v6 + 4;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v5 = v8;
            }
        }
    L_b15:
        if (!v2 && v5 == 1) {
            v12 = (uint32_t)sub_140feb420(this);
            if (v12 == 1 || v4) {
                v5 = v12;
            } else {
                v13 = a2->f0x3c_32;
                v14 = (void *)a2->f0x48_64;
                v15 = v3;
                do {
                    sub_140fa6450(*(uint64_u *)&g_142517c38, a2->f0x38_32, v13, *(uint32_u *)v14, 0);
                    v14 = v14 + 4;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v5 = v12;
            }
        }
        AK__MemoryMgr__Free(0) /* likely */;
        if (v2) {
            sub_140fea360(this, a2, v5);
            return v5;
        }
    } else {
        v16 = a2->f0x48_32;
        v17 = a2->f0x3c_32;
        v18 = a2->f0x38_32;
        v19 = (uint32_t)sub_140fa6450(*(uint64_u *)&g_142517c38, v18, v17, v16, v1);
        if (v2) {
            v5 = v19;
            sub_140fea360(this, a2, v5);
            return v5;
        }
        if (v19 != 1) {
            v5 = v19;
        } else {
            v20 = (uint32_t)sub_140feb420(this);
            if (v20 == 1) {
                v5 = v20;
            } else {
                sub_140fa6450(*(uint64_u *)&g_142517c38, v18, v17, v16, 0);
                v5 = v20;
            }
        }
    }
    this->f0xe0_8 = 0;
    this->f0xd8_32 = 0;
    sub_140fea360(this, a2, v5);
    return v5;
}
