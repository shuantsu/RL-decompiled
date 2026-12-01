/* sub_1411d5dd0 @ 0x1411d5dd0
 * 177 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d5de5 __chkstk
 *   0x1411d5e38 X509_STORE_new
 *   0x1411d5e5e sub_1411fe930
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d5dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d5dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411d5dd0_32 * */
    uint64_t f0x20_64; /* struct s_1411d5dd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5dd0_0) == 40, "");

struct s_1411d5dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64; /* struct s_1411d5dd0_33 * */
    uint8_t _pad_0x158[720];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5dd0_32) == 1072, "");

struct s_1411d5dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_1411e4f00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5dd0_33) == 464, "");

struct s_1411d5dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411d5dd0_33 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411d5dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d5dd0_34) == 2472, "");

struct s_1411e4f00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d5dd0 sub_1411d5dd0 (177 bytes)
// likely: the result (heuristic)
int32_t sub_1411d5dd0(struct s_1411d5dd0_0 *a1, uint64_t a2)
{
    struct s_1411d5dd0_32 *v1;
    struct s_1411d5dd0_34 *v2;
    struct s_1411d5dd0_33 *v3;
    uint64_t v4, v5;
    struct s_1411e4f00_0 *v6;

    __chkstk();
    v1 = (struct s_1411d5dd0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_1411d5dd0_34 *)a1->f0x20_64;
        if (v2 == NULL) {
            return 1;
        }
        v1 = (struct s_1411d5dd0_32 *)v2->f0x9a0_64;
        v3 = (struct s_1411d5dd0_33 *)v2->f0x890_64;
    } else {
        v3 = (struct s_1411d5dd0_33 *)v1->f0x150_64;
    }
    if (v1 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = v1->f0x428_64;
        v5 = v1->f0x0_64;
    }
    v6 = (struct s_1411e4f00_0 *)v3->f0x1c8_64;
    if (v6 == NULL) {
        v6 = (struct s_1411e4f00_0 *)X509_STORE_new();
        v3->f0x1c8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (a2 == 0) {
        return 1;
    }
    if ((uint32_t)sub_1411fe930(v6, a2, v5, v4) == 0) {
        return 0;
    }
    return 1;
}
