/* sub_1415530f0 @ 0x1415530f0
 * 127 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141553118 sub_141613380
 *   0x141553123 sub_14165b0e0
 *   0x141553133 sub_1413c5580
 *   0x141553158 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415530f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415530f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415530f0_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415530f0_0) == 104, "");

struct s_1415530f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415530f0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415530f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415530f0_33) == 28, "");

// 0x1415530f0 sub_1415530f0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1415530f0(struct s_1415530f0_0 *a1, void *a2)
{
    void *v1;
    struct s_141613380_2 *v2;
    struct s_1415530f0_33 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;
    uint8_t shadow_0[16]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x60_64 == 1) {
        v1 = *(ptr_u *)a1->f0x58_64;
        *(uint32_u *)a2 = 0xffffffff;
        if (*(uint8_t *)VCALL(v1, 38)(v1, shadow_0, &shadow_2) /* likely */ != 0) {
            *(uint32_u *)a2 = shadow_2;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v2, sub_141613380(local_18, 1086, v2));
        v3 = (struct s_1415530f0_33 *)local_10;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
