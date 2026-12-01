/* sub_140493080 @ 0x140493080
 * 215 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404930a1 sub_140493330
 *   0x1404930c6 sub_1402d7bd0
 *   0x1404930ee sub_140324c10
 *   0x140493121 sub_140bc5710
 *   0x14049313a sub_140494ea0
 * tail calls:
 *   sub_140300700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140493080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

struct s_140493080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493080_0) == 209, "");

struct s_140bc5710_0; /* likely: accessed elsewhere (types.h) */

// 0x140493080 sub_140493080 (215 bytes)
// likely: that there is no result (heuristic)
void sub_140493080(struct s_140493080_0 *a1, struct s_14030ad50_0 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint128_t local_28;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140493330((void *)a1 + 176, a2);
    v1 = a1->f0xc8_32;
    v2 = v1 + 1;
    a1->f0xc8_32 = v2;
    v3 = a1->f0xcc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a1->f0xcc_32 = v4;
        v5 = a1->f0xc0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0xc0_64 + ((int64_t)v1 << 3)) = 0;
    if ((a1->f0xd0_8 & 4) != 0) {
        v6 = a1->f0xb8_32;
        local_28 = *(uint128_u *)sub_140bc5710(local_18, a1->f0x40_64);
        sub_140494ea0(a1, &local_28, v6 - 1);
    }
    sub_140300700(a2); return;
}
