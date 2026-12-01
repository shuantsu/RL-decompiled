/* sub_141580870 @ 0x141580870
 * 125 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415808ab sub_141625d40
 *   0x1415808c2 sub_14154d000
 *   0x1415808ce sub_1415741e0
 *   0x1415808e2 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141580870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141580870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141580870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_0) == 48, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141580870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141580870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_32) == 136, "");

struct s_141580870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141580870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_33) == 24, "");

struct s_141580870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141580870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_34) == 512, "");

struct s_141580870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_35) == 92, "");

struct s_14154d000_1; /* likely: accessed elsewhere (types.h) */

struct s_141580870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580870_36) == 28, "");

// 0x141580870 sub_141580870 (125 bytes)
// likely: that there is no result (heuristic)
void sub_141580870(struct s_141580870_0 *a1, void *a2, struct s_141625d40_0 *a3)
{
    struct s_141580870_35 *v1;
    uint128_t v2;
    struct s_141580870_36 *v3;
    uint32_t v4;
    uint8_t local_38[48];
    uint8_t shadow_0[24]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_3 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_0, &shadow_3) != 0) {
        sub_14154d000(local_38, *(uint64_u *)shadow_3);
        sub_1415741e0(local_38, 0, /*out xmm0*/ &v2);
        *(uint64_u *)a2 = v2;
    }
    v3 = (struct s_141580870_36 *)shadow_3;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
