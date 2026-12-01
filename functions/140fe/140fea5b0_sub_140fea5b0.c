/* sub_140fea5b0 @ 0x140fea5b0
 * 354 bytes, 31 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fea642 EnterCriticalSection (import)
 *   0x140fea659 LeaveCriticalSection (import)
 *   0x140fea68e LeaveCriticalSection (import)
 *   0x140fea6a8 sub_140fea720
 *   0x140fea6d0 (indirect)
 *   0x140fea6ec SetEvent (import)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fea5b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea720_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_140fea5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea5b0_32) == 252, "");

struct s_140fea5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fea5b0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea5b0_33) == 44, "");

// 0x140fea5b0 sub_140fea5b0 (354 bytes)
// likely: the result (heuristic)
int32_t sub_140fea5b0(struct class_141f1a6b8 *this, struct s_140fea720_1 *a2, uint32_t a3)
{
    struct s_140fea5b0_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v13, v14, v15, v16;
    struct s_140fea5b0_33 *v6;
    uint64_t v8;
    bool v11;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0xb0_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 184;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0xb0_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0xb0_32;
            v1->f0xb0_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xf8_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0xf0_64 + ((uint64_t)(a3 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a3) {
                v6 = (struct s_140fea5b0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0xb0_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 184) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0xb0_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0xb0_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0xb0_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 184) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0xe0_32 >= 1) {
            SetEvent(v1->f0xe8_64) /* likely */;
        }
    }
L_b18:
    if (v6 == NULL) {
        v13 = 15;
    } else {
        if (v6->f0x28_32 != 0) {
            v14 = 1;
            v6->f0x28_32 = v6->f0x28_32 + 1;
        } else {
            v15 = (uint32_t)sub_140fea720(this, a2, v6);
            if (v15 != 1) {
                v14 = v15;
            } else {
                v6->f0x14_32 = v6->f0x14_32 + 1;
                v14 = v15;
                v6->f0x28_32 = v6->f0x28_32 + 1;
            }
        }
        v16 = v6->f0x14_32;
        v6->f0x14_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
        v13 = v14;
    }
    return v13;
}
