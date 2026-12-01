/* sub_1415b4460 @ 0x1415b4460
 * 416 bytes, 31 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b451a sub_141645fb0
 *   0x1415b4542 sub_1416413a0
 *   0x1415b454d (indirect)
 *   0x1415b4563 (indirect)
 *   0x1415b4581 sub_1415b43c0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b4460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b4460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b4460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_0) == 48, "");

struct s_1415b4460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_32) == 16, "");

struct s_1415b4460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_33) == 16, "");

struct s_1415b4460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_34) == 136, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b4460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1415b4460_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_35) == 152, "");

struct s_1415b4460_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_36) == 48, "");

struct s_1415b4460_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4460_37) == 376, "");

// 0x1415b4460 sub_1415b4460 (416 bytes)
// likely: that there is no result (heuristic)
void sub_1415b4460(struct s_1415b4460_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415b4460_32 *v1, *v6, *v17;
    uint64_t v2, v4, v8, v9, v10, v18;
    void *v3, *v5, *v11, *v13, *v15, *v16, *v19;
    struct s_1415b4460_33 *v7;
    uint32_t v12;
    struct s_1415b4460_35 *v14;
    uint128_t local_48;

    v1 = *(ptr_u *)a3;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != -2) {
                v5 = a3;
                break;
            }
            v4 = v4 + 1;
            if (v4 > v2) {
                v5 = a3;
                break;
            }
            v3 = v3 + 24;
        }
    } else {
        local_48 = 0;
        a3 = NULL;
        v4 = 0;
        v5 = NULL;
    }
    while (a3 != NULL) {
        v6 = *(ptr_u *)a3;
        if (v6 == NULL || (int64_t)v4 > (int64_t)v6->f0x8_64) break;
        v7 = *(ptr_u *)((void *)v6 + v4 * 24 + 32);
        if (v7->f0x8_64 != 0) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = v7->f0x0_64 + v8;
                v11 = (void *)(v10 + 8);
                if ((uint8_t)sub_141645fb0(v11) != 0) {
                    v12 = *(uint32_u *)v11 & 0x1f;
                    if (v12 == 7) {
                        v13 = *(ptr_u *)(v10 + 32);
                        v14 = (struct s_1415b4460_35 *)VCALL(v13, 7)(v13) /* likely */;
                    } else if (v12 == 17) {
                        v15 = *(ptr_u *)(*(uint64_u *)(v10 + 32) + 40);
                        v14 = (struct s_1415b4460_35 *)VCALL(v15, 7)(v15) /* likely */;
                    } else {
                        v16 = (void *)sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), v11);
                        v14 = (struct s_1415b4460_35 *)VCALL(v16, 7)(v16) /* likely */;
                    }
                    if (v14 != NULL) {
                        if (*(uint64_u *)(v14->f0x90_64 + 368) == a2) {
                            sub_1415b43c0(v7, v9);
                            continue;
                        }
                    }
                }
                v9 = v9 + 1;
                v8 = v8 + 40;
            } while (v9 < v7->f0x8_64);
            a3 = v5;
        }
        v17 = *(ptr_u *)a3;
        v18 = v17->f0x8_64;
        if ((int64_t)v4 > (int64_t)v18) continue;
        v4 = v4 + 1;
        if (v4 > v18) continue;
        v19 = (void *)v17 + v4 * 24 + 16;
        while (*(uint64_u *)v19 == -2) {
            v4 = v4 + 1;
            if (v4 > v18) break;
            v19 = v19 + 24;
        }
    }
    return;
}
