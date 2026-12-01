/* sub_1400ad5c0 @ 0x1400ad5c0
 * 851 bytes, 38 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ad920, unwind sub_1400ada10, unwind sub_1400adac0, unwind sub_1400adaf0
 * calls:
 *   0x1400ad5ef sub_140092130
 *   0x1400ad60a sub_1400bdf40
 *   0x1400ad636 class std::basic_istream<char, struct std::char_traits<char> >& std::basic_istream<char, struct std::char_traits<char> >::read(char*, int64_t) (import)
 *   0x1400ad66d sub_140092130
 *   0x1400ad688 memcpy (import)
 *   0x1400ad705 free (import)
 *   0x1400ad7a4 class std::basic_istream<char, struct std::char_traits<char> >& std::basic_istream<char, struct std::char_traits<char> >::putback(char) (import)
 *   0x1400ad7c2 class_141fff7e0::class_141fff7e0 (13)
 *   0x1400ad7d3 sub_1400a1ae0
 *   0x1400ad88a free (import)
 *   0x1400ad8fa free (import)
 * structure: 22 ifs, 1 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1400ad5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ad5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ad5c0_32) == 8, "");

struct s_1400ad5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ad5c0_33) == 16, "");

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400ad5c0 sub_1400ad5c0 (851 bytes)
// likely: the result (heuristic)
uint64_t sub_1400ad5c0(void *a1, uint64_t a2)
{
    void *v1, *v7, *v9, *v12, *v20, *v21, *v26;
    uint64_t v2, v3, v4, v5, v6, v10, v11, v15, v17, v18, v19, v22, v23, v24, v25, v27, v28;
    bool v8;
    uint8_t v13, v14, v16;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_80 = a2;
    v1 = (void *)sub_140092130(16) /* likely */;
    local_58 = 16;
    local_60 = (uint64_t)v1;
    local_68 = (uint64_t)a1;
    sub_1400bdf40(a1);
    v2 = 16;
    v3 = 0;
    for (;;) {
        local_58 = v2;
        local_60 = (uint64_t)v1;
        std__basic_istream_char_struct_std_char_traits_char__read(local_68, &local_49, 1) /* likely */;
        v4 = (uint32_t)(v3 + 1);
        v5 = (uint32_t)v3;
        *(uint8_t *)(v1 + v5) = local_49;
        if (v2 <= v4) {
            v6 = (uint32_t)v3 + 17;
            if (v2 < v6) {
                local_58 = v2;
                local_60 = (uint64_t)v1;
                v7 = (void *)sub_140092130(v6) /* likely */;
                v8 = v2 == 0;
                if (!v8 && v7 != NULL) {
                    memcpy(v7, v1, v2) /* likely */;
                }
                if (!v8) {
                    v9 = v1 + v2;
                    v10 = v2 & 7;
                    v11 = v2;
                    while (v10 != 0) {
                        v11 = v11 - 1;
                        v9 = v9 - 1;
                        *(uint8_t *)v9 = 0;
                        v10 = v10 - 1;
                    }
                    if (v2 - 1 >= 7) {
                        do {
                            *(uint8_t *)(v9 - 1) = 0;
                            *(uint8_t *)(v9 - 2) = 0;
                            *(uint8_t *)(v9 - 3) = 0;
                            *(uint8_t *)(v9 - 4) = 0;
                            *(uint8_t *)(v9 - 5) = 0;
                            *(uint8_t *)(v9 - 6) = 0;
                            *(uint8_t *)(v9 - 7) = 0;
                            v9 = v9 - 8;
                            *(uint8_t *)v9 = 0;
                            v11 = v11 - 8;
                        } while (v11 != 0);
                    }
                }
                local_58 = v2;
                local_60 = (uint64_t)v1;
                free(v1) /* likely */;
                v2 = v6;
                v1 = v7;
            }
        }
        v12 = (void *)local_68;
        if ((*(uint8_t *)(v12 + *(int32_u *)(*(uint64_u *)v12 + 4) + 16) & 6) == 0) {
            v13 = local_49;
            if (v13 == 45 || v13 == 120 || (uint8_t)(v13 - 48) < 10) {
                v3 = v4;
                continue;
            }
            v14 = v13 - 44;
            if (v14 <= 67) {
                switch ((uint64_t)v14) {
                case 0: case 2: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 35: case 53: case 54: case 55: case 56: case 57: case 58: case 60: case 67:
                    v3 = v4;
                    continue;
                case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 59: case 61: case 62: case 63: case 64: case 65: case 66:
                    break;
                default:
                    __unreachable();
                }
            }
        }
        v15 = *(uint64_u *)(local_68 + 8);
        local_70 = (uint64_t)v1;
        if (v15 != 0) {
            v16 = local_49;
            local_58 = v2;
            local_60 = (uint64_t)v1;
            std__basic_istream_char_struct_std_char_traits_char__putback(local_68, v16) /* likely */;
            v1 = (void *)local_70;
        }
        *(uint8_t *)(v1 + v5) = 0;
        local_58 = v2;
        local_60 = (uint64_t)v1;
        class_141fff7e0__ctor_13((struct class_141fff7e0 *)&local_b0, v1);
        local_78 = v2;
        sub_1400a1ae0(local_80, &local_b0);
        local_b0 = (uint64_t)&g_141fff7e0;
        v17 = local_a0;
        v18 = local_98;
        v19 = v17 < v18 ? v17 : v18;
        v20 = (void *)local_90;
        if (v19 != 0) {
            v21 = v20 + (v19 << 3);
            v22 = v19 & 7;
            v23 = v19;
            while (v22 != 0) {
                v23 = v23 - 1;
                v21 = v21 - 8;
                *(uint64_u *)v21 = 0;
                v22 = v22 - 1;
            }
            if (v19 - 1 >= 7) {
                do {
                    *(uint64_u *)(v21 - 8) = 0;
                    *(uint64_u *)(v21 - 16) = 0;
                    *(uint64_u *)(v21 - 24) = 0;
                    *(uint64_u *)(v21 - 32) = 0;
                    *(uint64_u *)(v21 - 40) = 0;
                    *(uint64_u *)(v21 - 48) = 0;
                    *(uint64_u *)(v21 - 56) = 0;
                    v21 = v21 - 64;
                    *(uint64_u *)v21 = 0;
                    v23 = v23 - 8;
                } while (v23 != 0);
            }
        }
        free(v20) /* likely */;
        v24 = local_78;
        v25 = local_70;
        if (v24 == 0) {
            free(v25) /* likely */;
            return local_68;
        }
        v26 = (void *)(v25 + v24);
        v27 = v24 & 7;
        v28 = v24;
        while (v27 != 0) {
            v28 = v28 - 1;
            v26 = v26 - 1;
            *(uint8_t *)v26 = 0;
            v27 = v27 - 1;
        }
        if (v24 - 1 >= 7) {
            do {
                *(uint8_t *)(v26 - 1) = 0;
                *(uint8_t *)(v26 - 2) = 0;
                *(uint8_t *)(v26 - 3) = 0;
                *(uint8_t *)(v26 - 4) = 0;
                *(uint8_t *)(v26 - 5) = 0;
                *(uint8_t *)(v26 - 6) = 0;
                *(uint8_t *)(v26 - 7) = 0;
                v26 = v26 - 8;
                *(uint8_t *)v26 = 0;
                v28 = v28 - 8;
            } while (v28 != 0);
        }
        free(v25) /* likely */;
        return local_68;
    }
}
