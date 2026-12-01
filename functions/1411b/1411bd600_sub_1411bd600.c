/* sub_1411bd600 @ 0x1411bd600
 * source (likely, from 2 reporter calls): ssl\tls_srp.c:317-318
 * contains code of (likely; no name: none is this function's alone): srp_generate_server_master_secret (ssl\tls_srp.c:318)
 * 358 bytes, 8 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd60d __chkstk
 *   0x1411bd62d sub_141229e10
 *   0x1411bd665 sub_141229bc0
 *   0x1411bd69a sub_141229aa0
 *   0x1411bd6b8 sub_141214820
 *   0x1411bd6dc sub_1411e16d0
 *   0x1411bd6e9 sub_1411f1920
 *   0x1411bd701 sub_1411f1a40
 *   0x1411bd715 sub_1411a0480
 *   0x1411bd722 sub_141213d20
 *   0x1411bd736 sub_1411c3100
 *   0x1411bd74a sub_141213f20
 *   0x1411bd752 sub_141213f20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 *   0x141f5b178 "srp_generate_server_master_secret"
 * interface:
 *   signature: i32@rax sub_1411bd600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bd600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411bd600_32 * */
    uint8_t _pad_0x9a8[584];
    uint64_t f0xbf0_64; /* struct s_141214820_0 * */
    uint8_t _pad_0xbf8[16];
    uint64_t f0xc08_64; /* struct s_141214c10_0 * */
    uint64_t f0xc10_64; /* struct s_141214c10_0 * */
    uint8_t _pad_0xc18[8];
    uint64_t f0xc20_64; /* struct s_141214390_0 * */
    uint64_t f0xc28_64; /* struct s_14126fdd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd600_0) == 3120, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bd600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd600_32) == 1072, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd600 sub_1411bd600 (358 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd600(struct s_1411bd600_0 *a1)
{
    struct s_141213d20_0 *v1;
    uint32_t v2;
    struct s_141213f20_0 *v3;
    struct s_1411bd600_32 *v4;
    uint64_t v5;
    void *v6;

    __chkstk();
    if ((uint32_t)sub_141229e10(a1->f0xc10_64, a1->f0xbf0_64) == 0) {
        v1 = NULL;
        v2 = 0xffffffff;
        v3 = NULL;
    } else {
        v4 = (struct s_1411bd600_32 *)a1->f0x9a0_64;
        v3 = (struct s_141213f20_0 *)sub_141229bc0(a1->f0xc10_64, a1->f0xc08_64, a1->f0xbf0_64, v4->f0x0_64, v4->f0x428_64);
        if (v3 == NULL) {
            v1 = NULL;
            v2 = 0xffffffff;
        } else {
            v1 = (struct s_141213d20_0 *)sub_141229aa0(a1->f0xc10_64, a1->f0xc28_64, v3, a1->f0xc20_64, a1->f0xbf0_64);
            if (v1 == NULL) {
                v2 = 0xffffffff;
            } else {
                v5 = (int32_t)((uint32_t)sub_141214820(v1) + 7) / 8;
                v6 = (void *)sub_1411e16d0(v5);
                if (v6 != NULL) {
                    sub_141213d20(v1, v6);
                    v2 = (uint32_t)sub_1411c3100(a1, v6, v5, 1);
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\tls_srp.c", 318, "srp_generate_server_master_secret");
                    sub_1411a0480(a1, 80, 0xc0100, 0);
                    v2 = 0xffffffff;
                }
            }
        }
    }
    sub_141213f20(v1);
    sub_141213f20(v3);
    return v2;
}
