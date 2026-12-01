/* sub_1415ffbd0 @ 0x1415ffbd0
 * 185 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ffc09 sub_141613380
 *   0x1415ffc14 sub_14165b0c0
 *   0x1415ffc24 sub_1413c5580
 *   0x1415ffc62 sub_1415fe2e0
 *   0x1415ffc74 sub_1415fe2e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ffbd0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415ffbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ffbd0_33 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffbd0_0) == 68, "");

struct s_1415ffbd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffbd0_32) == 36, "");

struct s_1415ffbd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffbd0_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ffbd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ffbd0_34) == 28, "");

// 0x1415ffbd0 sub_1415ffbd0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1415ffbd0(struct s_1415ffbd0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;
    struct s_141613380_2 *v4;
    struct s_1415ffbd0_34 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;
    uint16_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)a3 + 32;
    if (*(uint32_u *)v1 < 0x10000) {
        v2 = *(uint16_u *)v1;
        v3 = (uint8_t)a1->f0x40_32 & 0x18;
        shadow_2 = v2;
        if (v3 != 8) {
            shadow_2 = bswap16(v2);
        }
        sub_1415fe2e0(a1, &shadow_2, 2);
        sub_1415fe2e0(a1, *(uint64_u *)*(uint64_u *)a3, v2);
    } else {
        v4 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v4, sub_141613380(local_18, 1001, v4));
        v5 = (struct s_1415ffbd0_34 *)local_10;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
            return;
        }
    }
    return;
}
