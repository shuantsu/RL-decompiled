/* sub_140fa6450 @ 0x140fa6450
 * 512 bytes, 44 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa6474 EnterCriticalSection (import)
 *   0x140fa64ae void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa64f8 LeaveCriticalSection (import)
 *   0x140fa657c sub_140fa60f0
 *   0x140fa65cc (indirect)
 *   0x140fa65fb (indirect)
 * structure: 27 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa6450(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6450_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140fa6450_32 * */
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64; /* struct s_140fa6450_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6450_32) == 48, "");

struct s_140fa6450_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fa6450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6450_33) == 16, "");

// 0x140fa6450 sub_140fa6450 (512 bytes)
// likely: the result (heuristic)
int32_t sub_140fa6450(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v11;
    void *v2, *v3, *v4, *v9, *v20;
    struct s_140fa6450_32 *v5;
    uint64_t v6, v7, v10, v13, v16, v19, v21;
    uint32_t v8, v12, v15, v17;
    struct s_140fa6450_33 *v14, *v18;

    v1 = a5;
    v2 = a1 + 104;
    EnterCriticalSection(v2) /* likely */;
    v3 = a1 + (a2 != 1 ? (uint32_t)160 : 144);
    v4 = v3 + 8;
    v5 = *(ptr_u *)v4;
    while (v5 != NULL) {
        if (a3 == v5->f0x18_32) goto L_b8;
        v5 = (struct s_140fa6450_32 *)v5->f0x0_64;
    }
    v5 = (struct s_140fa6450_32 *)AK__MemoryMgr__Malloc(2, 48) /* likely */;
    if (v5 != NULL) {
        v5->f0x18_32 = a3;
        v5->f0x0_64 = 0;
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v6 = *(uint64_u *)v4;
        if (v6 != 0) {
            v5->f0x0_64 = v6;
            *(ptr_u *)v4 = v5;
        } else {
            *(ptr_u *)v4 = v5;
            *(ptr_u *)v3 = v5;
            v5->f0x0_64 = 0;
        }
    }
L_b8:
    LeaveCriticalSection(v2) /* likely */;
    if (v5 != NULL) {
        v7 = v5->f0x8_64;
        v8 = v5->f0x10_32;
        v9 = (void *)(v7 + ((uint64_t)v8 << 2));
        while (v7 != (uint64_t)v9) {
            if (*(uint32_u *)v7 != a4) goto continue_140fa6534;
            if (v1 != 0) {
                return 1;
            }
            v10 = (uint64_t)v9 - 4;
            if (v7 < v10) {
                *(uint32_u *)v7 = *(uint32_u *)v10;
            }
            v5->f0x10_32 = v5->f0x10_32 - 1;
            v11 = v1;
            goto L_b26;
        continue_140fa6534:
            v7 = v7 + 4;
        }
        if (v1 == 0) {
            return 1;
        }
        if (v8 >= v5->f0x14_32) {
            if ((uint8_t)sub_140fa60f0((void *)v5 + 8) == 0) {
                v11 = v1;
                goto L_b26;
            }
        }
        if (v8 >= v5->f0x14_32) {
            v11 = v1;
        } else {
            v12 = v5->f0x10_32;
            v5->f0x10_32 = v12 + 1;
            v13 = v5->f0x8_64 + ((uint64_t)v12 << 2);
            if (v13 == 0) {
                v11 = v1;
            } else {
                *(uint32_u *)v13 = a4;
                v11 = v1;
            }
        }
    L_b26:
        v14 = (struct s_140fa6450_33 *)v5->f0x28_64;
        if (v14 == NULL) {
            v15 = 1;
            return v15;
        }
        for (;;) {
            v16 = a4;
            v17 = (uint32_t)VCALL(v14, 0)(v14, v16, v11) /* likely */;
            if (v17 != 1) break;
            v14 = (struct s_140fa6450_33 *)v14->f0x8_64;
            if (v14 == NULL) {
                v15 = v17;
                return v15;
            }
        }
        if (v11 != 0) {
            v18 = (struct s_140fa6450_33 *)v5->f0x28_64;
            while (v14 != v18) {
                VCALL(v18, 0)(v18, v16, 0) /* likely */;
                v18 = (struct s_140fa6450_33 *)v18->f0x8_64;
            }
        }
        v19 = v5->f0x8_64;
        v20 = (void *)(v19 + ((uint64_t)v5->f0x10_32 << 2));
        if (v19 == (uint64_t)v20) {
            v15 = v17;
            return v15;
        }
        while (*(uint32_u *)v19 != a4) {
            v19 = v19 + 4;
            if (v19 == (uint64_t)v20) {
                v15 = v17;
                return v15;
            }
        }
        v21 = (uint64_t)v20 - 4;
        if (v19 < v21) {
            *(uint32_u *)v19 = *(uint32_u *)v21;
        }
        v5->f0x10_32 = v5->f0x10_32 - 1;
        v15 = v17;
        return v15;
    }
    if (v1 != (uint8_t)(uint64_t)v5) {
        return 52;
    }
    return 1;
}
