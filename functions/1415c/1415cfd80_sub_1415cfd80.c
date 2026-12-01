/* sub_1415cfd80 @ 0x1415cfd80
 * 238 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cfdb7 cos (import)
 *   0x1415cfdd6 sin (import)
 *   0x1415cfe15 sub_14165d200
 *   0x1415cfe3e sub_141650600
 *   0x1415cfe45 sub_141650390
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415cfd80(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cfd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cfd80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfd80_0) == 48, "");

struct s_1415cfd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14165d200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfd80_32) == 136, "");

struct s_14165d200_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cfd80 sub_1415cfd80 (238 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1415cfd80(struct s_1415cfd80_0 *a1, void *a2, double a3, uint128_t a4)
{
    uint128_t xmm7; // = xmm7 at entry
    double v1;
    uint128_t v2;
    struct s_1415cfd80_32 *v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = xmm7;
    local_60 = 0;
    local_68 = 4;
    v1 = as_f64((uint64_t)cos(a4) /* likely */) * a3;
    local_48 = 4;
    local_40 = 0;
    local_58 = as_u64(v1);
    v2 = sin(a4) /* likely */;
    v3 = (struct s_1415cfd80_32 *)a1->f0x28_64;
    local_38 = as_u64(as_f64((uint64_t)v2) * a3);
    sub_14165d200(v3->f0x80_64, shadow_0, a2, "flash.geom.Point", 2, &local_68);
    v4 = (uint64_t)&local_28;
    v5 = 2;
    do {
        v4 = v4 - 32;
        v6 = *(uint32_u *)v4;
        if ((uint8_t)(v6 & 0x1f) < 10) goto continue_b5;
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(v4);
        } else {
            sub_141650600(v4);
        }
    continue_b5:
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
