/* sub_1412bd030 @ 0x1412bd030
 * 415 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd03d __chkstk
 *   0x1412bd08b sub_14126f3c0
 *   0x1412bd09d sub_14126f0e0
 *   0x1412bd0a8 sub_14126f0e0
 *   0x1412bd0d4 sub_141215150
 *   0x1412bd0ed sub_14129f710
 *   0x1412bd0ff sub_14129f8d0
 *   0x1412bd115 sub_141214910
 *   0x1412bd132 sub_141215150
 *   0x1412bd148 sub_1412bd2e0
 *   0x1412bd152 sub_141215150
 *   0x1412bd168 sub_1412bd1d0
 *   0x1412bd17f sub_1412141c0
 *   0x1412bd199 sub_14126efa0
 *   0x1412bd1bb __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412bd030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412bd030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129f710_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd030_1) == 12, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bd030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129f710_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd030_0) == 20, "");

struct s_1412bd030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd030_32) == 8, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14129f710_1; /* likely: accessed elsewhere (types.h) */

struct s_14129f710_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bd030 sub_1412bd030 (415 bytes)
// likely: the result (heuristic)
int32_t sub_1412bd030(struct s_1412bd030_0 *a1, struct s_1412bd030_1 *a2, struct s_14126efa0_0 *a3)
{
    int32_t v1;
    struct s_1412bd030_0 *v2;
    struct s_1412bd030_32 *v3;
    uint32_t v4, v5, v6, v9;
    uint64_t v7, v8;
    uint8_t local_148[256];

    __chkstk();
    v1 = a2->f0x8_32;
    if (v1 > 0) {
        sub_14126f3c0(a3);
        if ((void *)a2 == a1) {
            v2 = (struct s_1412bd030_0 *)sub_14126f0e0(a3);
        } else {
            v2 = a1;
        }
        v3 = (struct s_1412bd030_32 *)sub_14126f0e0(a3);
        if (v2 == NULL || v3 == NULL) {
            v4 = 0;
            sub_14126efa0(a3);
            return v4;
        }
        v5 = v1 << 1;
        if (sub_141215150(v2, v5) == 0) {
            v4 = 0;
            sub_14126efa0(a3);
            return v4;
        }
        if (v1 != 4) {
            if (v1 != 8) {
                if (v1 > 15) {
                    v6 = (uint32_t)1 << ((uint8_t)(sub_141214910((int64_t)v1) - 1) & 0x1f);
                    if ((uint32_t)v1 != v6) {
                        if (sub_141215150(v3, v5) == 0) {
                            v4 = 0;
                            sub_14126efa0(a3);
                            return v4;
                        }
                        v7 = v3->f0x0_64;
                        sub_1412bd1d0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v7);
                    } else {
                        if (sub_141215150(v3, v6 << 2) == 0) {
                            v4 = 0;
                            sub_14126efa0(a3);
                            return v4;
                        }
                        sub_1412bd2e0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v3->f0x0_64);
                    }
                } else {
                    v8 = (uint64_t)local_148;
                    sub_1412bd1d0(v2->f0x0_64, a2->f0x0_64, (uint32_t)v1, v8);
                }
            } else {
                sub_14129f8d0(v2->f0x0_64, a2->f0x0_64);
            }
        } else {
            sub_14129f710(v2->f0x0_64, a2->f0x0_64);
        }
        v2->f0x10_32 = 0;
        v2->f0x8_32 = v5;
        if (a1 != v2) {
            if (sub_1412141c0(a1, v2) == 0) {
                v4 = 0;
                sub_14126efa0(a3);
                return v4;
            }
        }
        v4 = 1;
        sub_14126efa0(a3);
        v9 = v4;
    } else {
        a1->f0x8_32 = 0;
        a1->f0x10_32 = 0;
        v9 = 1;
    }
    return v9;
}
