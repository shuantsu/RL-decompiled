/* sub_14116f5e0 @ 0x14116f5e0
 * 219 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116f611 (indirect)
 *   0x14116f655 sub_141167600
 *   0x14116f660 sub_141167580
 *   0x14116f690 (indirect)
 *   0x14116f6a8 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4ac78 "CreateMatchFinder"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14116f5e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116f5e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141167580_0 * */
    uint64_t f0x38_64; /* struct s_141167600_0 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f5e0_0) == 120, "");

struct s_1411673c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141167600_0; /* likely: accessed elsewhere (types.h) */

struct s_141167580_0; /* likely: accessed elsewhere (types.h) */

// 0x14116f5e0 sub_14116f5e0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_14116f5e0(struct s_14116f5e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    struct s_1411673c0_1 *v3;
    struct s_141167600_0 *v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        ((fn_t)v1)("CreateMatchFinder", 0, /*out rax*/ &v2) /* likely */;
    }
    if (a1->f0x30_64 == 0) {
        v3 = NULL;
    } else if (a1->f0x20_64 <= a1->f0x18_64) {
        v3 = NULL;
    } else {
        v3 = (void *)a1 + 64;
        a1->f0x50_64 = 0;
        v4 = (struct s_141167600_0 *)a1->f0x38_64;
        v5 = a1->f0x0_64;
        v6 = a1->f0x20_64;
        if (v4 == NULL) {
            sub_141167580(a1->f0x30_64, v3, v6, v5);
        } else {
            sub_141167600(v4, v3, v6, v5);
        }
    }
    v7 = a1->f0x28_64;
    a1->f0x70_64 = ((fn_t)a1->f0x68_64)(a1->f0x20_64, a1->f0x8_64 + v7, v7, v3, a1->f0x58_32, a1->f0x60_64, 0) /* likely */;
    v8 = *(uint64_u *)&g_142519de0;
    if (v8 != 0) {
        ((fn_t)v8)(v2) /* likely */;
    }
    return;
}
