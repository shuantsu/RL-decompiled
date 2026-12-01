/* sub_141737c80 @ 0x141737c80
 * 502 bytes, 29 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141737df9 (indirect)
 *   0x141737e1e sub_141737be0
 *   0x141737e33 sub_1417378e0
 *   0x141737e44 sub_14173ad50
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab648 g_1423ab648 read 8
 * interface:
 *   signature: void sub_141737c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737c80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141737c80_1 * */
    uint64_t f0x20_64; /* struct s_141737c80_32 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737c80_1) == 80, "");

struct s_141737c80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[102184];
    uint64_t f0x18f30_64; /* struct s_141736670_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737c80_0) == 102200, "");

struct s_141737c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737c80_32) == 32, "");

struct s_141736670_2; /* likely: accessed elsewhere (types.h) */

// 0x141737c80 sub_141737c80 (502 bytes)
// likely: that there is no result (heuristic)
void sub_141737c80(struct s_141737c80_0 *a1, struct s_141737c80_1 *a2)
{
    struct s_141737c80_1 *v1, *v3, *v4, *v6, *v7, *v9, *v11;
    uint64_t v2, v8, v12, v13, v14;
    uint32_t v5, v10;
    struct s_141736670_2 *v15;

    if (a2 == NULL) {
        return;
    }
    v1 = a2;
    do {
        v2 = a2->f0x48_64;
        v3 = (struct s_141737c80_1 *)a2->f0x18_64;
        if (v2 > 0x10000000000 || (v2 >= 0x4000001 && v2 < a1->f0x0_64)) {
            sub_14173ad50(a1->f0x18f30_64, a2);
            a2 = v3;
        } else {
            if (v2 > 0x7fffff) {
                v4 = (struct s_141737c80_1 *)(v2 == 0 ? (uint64_t)v1 : 63 - clz64(v2));
                v2 = (v2 - ((uint64_t)1 << ((uint8_t)(uint64_t)v4 & 0x3f))) >> ((uint8_t)((uint64_t)v4 - 3) & 0x3f);
                v5 = (uint32_t)((uint64_t)v4 << 3) + 839 + (uint32_t)v2;
            } else {
                v5 = (v2 - 8192) >> 13;
            }
            if (v3 == NULL) {
                v6 = a2;
            } else {
                v6 = a2;
                v7 = v3;
                for (;;) {
                    v8 = v3->f0x48_64;
                    v9 = (struct s_141737c80_1 *)v3->f0x18_64;
                    if (v8 > 0x7fffff) {
                        v2 = v8 == 0 ? v2 : 63 - clz64(v8);
                        v10 = (uint32_t)((v8 - ((uint64_t)1 << ((uint8_t)v2 & 0x3f))) >> ((uint8_t)(v2 - 3) & 0x3f)) + 839 + (uint32_t)(v2 << 3);
                    } else {
                        v10 = (v8 - 8192) >> 13;
                    }
                    if (v10 != v5) goto continue_b18;
                    v6->f0x18_64 = (uint64_t)v3;
                    if (v7 != v3) {
                        *(uint64_u *)(v3->f0x20_64 + 24) = v3->f0x18_64;
                        v11 = (struct s_141737c80_1 *)v3->f0x18_64;
                        if (v11 == NULL) {
                            v6 = v3;
                        } else {
                            v11->f0x20_64 = v3->f0x20_64;
                            v6 = v3;
                        }
                    } else {
                        v6 = v3;
                        v7 = (struct s_141737c80_1 *)v7->f0x18_64;
                    }
                continue_b18:
                    if (v9 != NULL) {
                        v3 = v9;
                    } else {
                        v3 = v7;
                        break;
                    }
                }
            }
            v6->f0x18_64 = 0;
            v12 = a2->f0x48_64;
            if (v12 > 0x7fffff) {
                sub_1417378e0((void *)a1 + 8, a1->f0x18f30_64, a2);
                a2 = v3;
            } else {
                v13 = *(uint64_u *)&g_1423ab648;
                v14 = v12 - 8192;
                v15 = (struct s_141736670_2 *)a1->f0x18f30_64;
                if (v13 != 0) {
                    ((fn_t)v13)((void *)a1 + ((int64_t)(int32_t)(uint32_t)(v14 >> 13) * 88 + 12160)) /* likely */;
                }
                sub_141737be0((void *)a1 + ((int64_t)(int32_t)(uint32_t)(v14 >> 13) * 88 + 12160), v15, a2, (void *)a1 + 0x2f00, (uint32_t)(v14 >> 13));
                a2 = v3;
            }
        }
        v1 = (struct s_141737c80_1 *)__clobbered_rdx;
    } while (a2 != NULL);
    return;
}
