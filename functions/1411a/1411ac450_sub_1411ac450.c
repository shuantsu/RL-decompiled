/* sub_1411ac450 @ 0x1411ac450
 * source (likely, from 2 reporter calls): ssl\t1_lib.c:1145-1189
 * 317 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac460 __chkstk
 *   0x1411ac47c sub_1411e16d0
 *   0x1411ac484 EVP_PKEY_new
 *   0x1411ac4af sub_1411e9000
 *   0x1411ac501 sub_1411fb800
 *   0x1411ac51b sub_141218e40
 *   0x1411ac52a sub_141218840
 *   0x1411ac53d sub_1411e8dd0
 *   0x1411ac56e sub_1411e1720
 *   0x1411ac576 sub_1411fa4c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 * globals:
 *   0x141f59a70 g_141f59a70 addr
 * interface:
 *   signature: i32@rax sub_1411ac450(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ac450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[472];
    uint64_t f0x608_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac450_0) == 1552, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ac450_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac450_32) == 24, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ac450 sub_1411ac450 (317 bytes)
// likely: the result (heuristic)
int32_t sub_1411ac450(struct s_1411ac450_0 *a1)
{
    uint64_t v1, v6;
    struct s_1411fa4c0_0 *v2;
    uint32_t v3;
    struct s_1411ac450_32 *v4;
    void *v5;
    struct s_141218840_0 *v7;

    __chkstk();
    v1 = sub_1411e16d0(1120);
    v2 = (struct s_1411fa4c0_0 *)EVP_PKEY_new();
    if (v1 == 0 || v2 == NULL) {
        v3 = 0;
    } else {
        sub_1411e9000();
        v4 = (struct s_1411ac450_32 *)&g_141f59a70;
        v5 = (void *)(v1 + 36);
        v6 = 28;
        for (;;) {
            *(uint128_u *)(v5 - 36) = *(uint128_u *)((void *)v4 - 16);
            *(uint128_u *)(v5 - 20) = *(uint128_u *)v4;
            *(uint64_u *)(v5 - 4) = v4->f0x10_64;
            if (*(uint32_u *)((void *)v4 - 4) == 0 || *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v4->f0x0_32 << 3) + 1320) != 0) {
                if ((uint32_t)sub_1411fb800(v2, v4->f0x4_32) != 0) {
                    v7 = (struct s_141218840_0 *)sub_141218e40(a1->f0x0_64, v2, a1->f0x428_64);
                    if (v7 == NULL) {
                        *(uint32_u *)v5 = 0;
                    }
                    sub_141218840(v7);
                    goto continue_b10;
                }
            }
            *(uint32_u *)v5 = 0;
        continue_b10:
            if (v6 != 1) {
                v4 = (void *)v4 + 40;
                v5 = v5 + 40;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        sub_1411e8dd0();
        a1->f0x608_64 = v1;
        v3 = v6;
    }
    sub_1411e1720();
    sub_1411fa4c0(v2);
    return v3;
}
