/* sub_1400b4a00 @ 0x1400b4a00
 * 536 bytes, 24 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b4aa1 sub_1400be960
 *   0x1400b4aeb sub_1400be960
 *   0x1400b4bbb sub_1400be960
 *   0x1400b4c02 class_141ffeeb0::class_141ffeeb0 (5)
 *   0x1400b4c11 _CxxThrowException (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422023a0 g_1422023a0 arg
 * interface:
 *   signature: i64@rax sub_1400b4a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4a00_0) == 44, "");

// 0x1400b4a00 sub_1400b4a00 (536 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b4a00(struct s_1400b4a00_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20;
    void *v4;
    uint32_t v5, v14;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[64];

    if (a2 == 0) {
        class_141ffeeb0__ctor_5((struct class_141ffeeb0 *)local_78);
        _CxxThrowException(local_78, &g_1422023a0) /* likely */;
        __trap("ud");
    }
    v1 = a2 - 1;
    if ((v1 & a2) == 0) {
        v2 = v1 & *(uint64_u *)a1->f0x20_64;
    } else {
        v3 = a1->f0x18_64;
        v4 = (void *)a1->f0x20_64;
        v5 = v3;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (v7 == 0) break;
            if (*(uint64_u *)(v4 + (v3 << 3) - 8 + (v6 << 3)) == 0) {
                v5 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + 1);
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        if (a2 < 6) {
            *(uint128_u *)local_98 = 0;
            if ((uint32_t)v7 == 0) {
                v2 = sub_1400be960(local_98, a2);
                return v2 == 0 ? v2 : (a1->f0x28_32 != 1 ? v2 : a2 - v2);
            }
            if ((uint32_t)(v7 - 1) == 0) {
                v8 = (uint32_t)v7;
                v9 = 0;
                v10 = 0;
            } else {
                v11 = (uint32_t)v7;
                v10 = 0;
                v12 = v11 + 0xfffffffe;
                v9 = 0;
                v13 = -v11;
                v14 = ((uint32_t)(uint8_t)v5 & 1) - (uint32_t)v3 - (uint32_t)v6;
                do {
                    v15 = *(uint64_u *)(v4 + ((uint64_t)(uint32_t)(v12 + 1) << 3));
                    v16 = v9 + v15;
                    *(uint64_u *)local_98 = v16;
                    v17 = v10 + add_carry_u64(v9, v15);
                    *(uint64_u *)&local_98[8] = v17;
                    v18 = *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v12 << 3));
                    v9 = v16 + v18;
                    *(uint64_u *)local_98 = v9;
                    v10 = v17 + add_carry_u64(v16, v18);
                    *(uint64_u *)&local_98[8] = v10;
                    v13 = v13 + 2;
                    v12 = v12 - 2;
                    v14 = v14 + 2;
                } while (v14 != 0);
                v8 = -v13;
            }
            if (((uint8_t)v7 & 1) != 0) {
                v19 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)(v8 + 0xfffffffe) + 1) << 3));
                *(uint64_u *)local_98 = v9 + v19;
                *(uint64_u *)&local_98[8] = v10 + add_carry_u64(v9, v19);
            }
            v2 = sub_1400be960(local_98, a2);
        } else if ((uint32_t)v7 == 0) {
            v2 = 0;
        } else {
            local_88 = *(uint64_u *)(v4 + ((uint64_t)((uint32_t)v7 - 1) << 3));
            local_80 = 0;
            v2 = sub_1400be960(&local_88, a2);
            if ((uint32_t)v7 != 1) {
                v20 = 0;
                for (;;) {
                    local_88 = *(uint64_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)((uint32_t)(v3 - 2) + v6) << 3) + (v20 << 3));
                    local_80 = v2;
                    v2 = sub_1400be960(&local_88, a2);
                    if ((uint32_t)(v7 - 2) + (uint32_t)v20 != 0) {
                        v20 = v20 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return v2 == 0 ? v2 : (a1->f0x28_32 != 1 ? v2 : a2 - v2);
}
