/* sub_1405ae8c0 @ 0x1405ae8c0
 * 527 bytes, 39 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ae903 sub_1405ce330
 *   0x1405ae914 sub_14030d350
 *   0x1405ae970 sub_14087d500
 *   0x1405ae97c sub_140885290
 *   0x1405ae9b8 (indirect)
 *   0x1405aea11 sub_14087d500
 *   0x1405aea1d sub_140885290
 *   0x1405aea59 (indirect)
 *   0x1405aeaac sub_1405ce330
 *   0x1405aeac2 sub_14030d350
 * structure: 24 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fefc0 g_1424fefc0 read|write 8
 * interface:
 *   signature: void sub_1405ae8c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ae8c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[188];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_1) == 580, "");

struct s_1405ae8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[188];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_0) == 580, "");

struct s_1405ae8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405ae8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ae8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ae8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_33) == 136, "");

struct s_1405ae8c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405ae8c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_34) == 88, "");

struct s_1405ae8c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ae8c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ae8c0_35) == 136, "");

// 0x1405ae8c0 sub_1405ae8c0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1405ae8c0(struct s_1405ae8c0_0 *a1, struct s_1405ae8c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v9, v15, v16;
    int32_t v4, v8, v10, v14;
    struct s_1405ae8c0_32 *v5;
    void *v6, *v12;
    struct s_1405ae8c0_33 *v7;
    struct s_1405ae8c0_34 *v11;
    struct s_1405ae8c0_35 *v13;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a3 == 0) {
        v1 = a1->f0x170_64;
        v2 = v1 + ((int64_t)(int32_t)a1->f0x178_32 << 3);
        if (v1 < v2) {
            while (*(uint64_u *)v1 != (uint64_t)a2) {
                v1 = v1 + 8;
                if (v1 >= v2) goto L_b7;
            }
            sub_1405ce330(a1, a2);
        }
    }
L_b7:
    sub_14030d350((void *)a1 + 368, &shadow_1);
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if ((int32_t)a1->f0x240_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + a1->f0x238_64);
                if (v5 == NULL) goto continue_b19;
                if (*(uint64_u *)&g_1424fefc0 == 0) {
                    *(uint64_u *)&g_1424fefc0 = sub_14087d500(u"Engine");
                    sub_140885290();
                }
                v6 = *(ptr_u *)&g_1424fefc0;
                if (v6 != NULL) {
                    v7 = (struct s_1405ae8c0_33 *)v5->f0x50_64;
                    if (v7 == NULL) goto continue_b19;
                    while (v7 != v6) {
                        v7 = (struct s_1405ae8c0_33 *)v7->f0x80_64;
                        if (v7 == NULL) goto continue_b19;
                    }
                }
                VCALL(v5, 110)(v5, a1, a2, 0) /* likely */;
            continue_b19:
                v8 = v4 + 1;
                v3 = v3 + 8;
                v4 = v8;
            } while (v4 < (int32_t)a1->f0x240_32);
        }
        if ((int32_t)a2->f0x240_32 >= 1) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v9 + a2->f0x238_64);
                if (v11 == NULL) goto continue_b31;
                if (*(uint64_u *)&g_1424fefc0 == 0) {
                    *(uint64_u *)&g_1424fefc0 = sub_14087d500(u"Engine");
                    sub_140885290();
                }
                v12 = *(ptr_u *)&g_1424fefc0;
                if (v12 != NULL) {
                    v13 = (struct s_1405ae8c0_35 *)v11->f0x50_64;
                    if (v13 == NULL) goto continue_b31;
                    while (v13 != v12) {
                        v13 = (struct s_1405ae8c0_35 *)v13->f0x80_64;
                        if (v13 == NULL) goto continue_b31;
                    }
                }
                VCALL(v11, 110)(v11, a2, a1, 0) /* likely */;
            continue_b31:
                v14 = v10 + 1;
                v9 = v9 + 8;
                v10 = v14;
            } while (v10 < (int32_t)a2->f0x240_32);
        }
    }
    v15 = a2->f0x170_64;
    v16 = v15 + ((int64_t)(int32_t)a2->f0x178_32 << 3);
    if (v15 >= v16) {
        return;
    }
    while (*(uint64_u *)v15 != (uint64_t)a1) {
        v15 = v15 + 8;
        if (v15 >= v16) {
            return;
        }
    }
    sub_1405ce330(a2, a1);
    shadow_1 = (uint64_t)a1;
    sub_14030d350((void *)a2 + 368, &shadow_1);
    return;
}
