/* sub_141399790 @ 0x141399790
 * 207 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413997cc sub_1413b3f00
 *   0x141399808 sub_1413bbe70
 *   0x141399828 sub_141403bf0
 * tail calls:
 *   sub_14139d100
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200dcd0 "GFx_DefineFontInfoLoader - can't find FontResource w/ id %d"
 * interface:
 *   signature: void sub_141399790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141399790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bbe70_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141399790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399790_0) == 1056, "");

struct s_141399790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141399790_32) == 104, "");

struct s_1413bbe70_0; /* likely: accessed elsewhere (types.h) */

struct s_141403bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141399790 sub_141399790 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141399790(struct s_141399790_0 *a1, void *a2)
{
    struct s_141399790_32 *v1, *v8;
    int32_t v2;
    uint32_t v3;
    void *v4;
    uint16_t v5;
    struct s_1413bbe70_0 *v6;
    struct s_141403bf0_0 *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141399790_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = (struct s_1413bbe70_0 *)a1->f0x38_64;
    shadow_0 = v5;
    v7 = (struct s_141403bf0_0 *)sub_1413bbe70(v6, &shadow_0);
    if (v7 == NULL) {
        sub_14139d100((void *)a1 + 32, "GFx_DefineFontInfoLoader - can't find FontResource w/ id %d", v5, v3) /* likely */; return;
    }
    v8 = (struct s_141399790_32 *)a1->f0x418_64;
    if (v8 == NULL) {
        v8 = (void *)a1 + 80;
    }
    sub_141403bf0(v7, v8, *(uint32_u *)a2);
    return;
}
