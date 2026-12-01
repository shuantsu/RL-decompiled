/* sub_140129e50 @ 0x140129e50
 * 727 bytes, 24 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012a130, unwind sub_14012a1b0
 * calls:
 *   0x140129e8c (indirect)
 *   0x140129e97 (indirect)
 *   0x140129ea0 sub_14012d600
 *   0x140129eae (indirect)
 *   0x140129eba (indirect)
 *   0x140129ecd (indirect)
 *   0x140129edf (indirect)
 *   0x140129eeb (indirect)
 *   0x140129efe (indirect)
 *   0x140129f0a sub_14012d600
 *   0x140129f1f (indirect)
 *   0x140129fb1 free (import)
 *   0x140129fbe sub_140092130
 *   0x140129fef memcpy (import)
 *   0x14012a006 (indirect)
 *   0x14012a029 (indirect)
 *   0x14012a048 class_141ffeeb0::class_141ffeeb0 (14)
 *   0x14012a057 _CxxThrowException (import)
 *   0x14012a092 sub_14008fb20
 *   0x14012a09f class_141c3bf80::class_141c3bf80 (2)
 *   0x14012a0b9 _CxxThrowException (import)
 *   0x14012a0f4 sub_14008fb20
 *   0x14012a105 class_141c3bf80::class_141c3bf80 (2)
 *   0x14012a120 _CxxThrowException (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142006763 "TF_SignerBase: this algorithm does not support message recov..."
 *   0x1420067bb "TF_SignerBase: the recoverable message part is too long for ..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x142218bd8 g_142218bd8 arg
 *   0x14229ca10 g_14229ca10 arg
 *   0x14229ca50 g_14229ca50 arg
 * interface:
 *   signature: void sub_140129e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140129e50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140129e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129e50_1) == 40, "");

struct s_140129e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129e50_0) == 24, "");

// 0x140129e50 sub_140129e50 (727 bytes)
// likely: that there is no result (heuristic)
void sub_140129e50(struct s_140129e50_0 *a1, struct s_140129e50_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v5, *v12, *v17, *v19;
    uint64_t v2, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18;
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_138[64];
    uint64_t local_f8;
    uint64_t local_b8;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    VCALL(a1, 15)(a1, local_78) /* likely */;
    v1 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
    v2 = sub_14012d600(a1);
    v3 = (void *)VCALL(a2, 19)(a2) /* likely */;
    v4 = VCALL(v3, 8)(v3) /* likely */;
    if (v2 < VCALL(v1, 1)(v1, local_70, (uint32_t)v4) /* likely */) {
        class_141ffeeb0__ctor_14((struct class_141ffeeb0 *)local_138);
        _CxxThrowException(local_138, &g_142218bd8) /* likely */;
        __trap("ud");
    }
    v5 = (void *)VCALL(a2, 19)(a2) /* likely */;
    v6 = (uint32_t)VCALL(v5, 8)(v5) /* likely */;
    VCALL(a1, 15)(a1, &local_68) /* likely */;
    v7 = local_60;
    v8 = sub_14012d600(a1);
    v9 = VCALL(v1, 2)(v1, v8, v7, v6) /* likely */;
    if (v9 == 0) {
        local_58 = u128(0xf, 0x0);
        local_68 = 0;
        sub_14008fb20(&local_68, 87, __noarg, "TF_SignerBase: this algorithm does not support message recovery or the key is too short") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_f8, 0, &local_68);
        local_f8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_f8, &g_14229ca50) /* likely */;
    } else {
        if (v9 >= a4) {
            v10 = a2->f0x18_64;
            v11 = a2->f0x20_64;
            if (v10 != a4) {
                if (v10 != 0) {
                    v12 = (void *)(v11 + v10);
                    v13 = v10 & 7;
                    if (v13 == 0) {
                        v14 = v10;
                    } else {
                        v15 = 0;
                        do {
                            v12 = v12 - 1;
                            *(uint8_t *)v12 = 0;
                            v15 = v15 + 1;
                        } while (v13 != v15);
                        v14 = v10 - v15;
                    }
                    if (v10 - 1 >= 7) {
                        v16 = 0;
                        do {
                            v17 = v12 + v16;
                            *(uint8_t *)(v17 - 1) = 0;
                            *(uint8_t *)(v17 - 2) = 0;
                            *(uint8_t *)(v17 - 3) = 0;
                            *(uint8_t *)(v17 - 4) = 0;
                            *(uint8_t *)(v17 - 5) = 0;
                            *(uint8_t *)(v17 - 6) = 0;
                            *(uint8_t *)(v17 - 7) = 0;
                            *(uint8_t *)(v17 - 8) = 0;
                            v16 = v16 - 8;
                        } while (-v14 != v16);
                    }
                }
                free(v11) /* likely */;
                if (a4 == 0) {
                    v11 = 0;
                } else {
                    v11 = sub_140092130(a4) /* likely */;
                }
            }
            a2->f0x20_64 = v11;
            a2->f0x18_64 = a4;
            a2->f0x10_64 = 0xffffffffffffffff;
            if (a4 != 0 && a3 != 0 && v11 != 0) {
                memcpy(v11, a3, a4) /* likely */;
            }
            a2->f0x10_64 = 0xffffffffffffffff;
            v18 = VCALL(a2, 19)(a2) /* likely */;
            v19 = *(ptr_u *)v1;
            local_148 = (uint64_t)a2 + 104;
            local_158 = 0;
            VTCALL(v19, 5)(v1, v18, a3, a4) /* likely */;
            return;
        }
        local_58 = u128(0xf, 0x0);
        local_68 = 0;
        sub_14008fb20(&local_68, 87, __noarg, "TF_SignerBase: the recoverable message part is too long for the given key and algorithm") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_b8, 1, &local_68);
        local_b8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_b8, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
