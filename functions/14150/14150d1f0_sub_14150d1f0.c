/* sub_14150d1f0 @ 0x14150d1f0
 * 104 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d228 (indirect)
 *   0x14150d24e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14150d1f0(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14150d1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14150d1f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d1f0_0) == 232, "");

struct s_14150d1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14150d1f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d1f0_32) == 40, "");

struct s_14150d1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150d1f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d1f0_33) == 24, "");

struct s_14150d1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d1f0_34) == 17220, "");

// 0x14150d1f0 sub_14150d1f0 (104 bytes)
// likely: the result (heuristic)
uint64_t sub_14150d1f0(struct s_14150d1f0_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_14150d1f0_32 *v1;
    struct s_14150d1f0_34 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (struct s_14150d1f0_32 *)a1->f0xe0_64;
    v2 = *(ptr_u *)(v1->f0x20_64 + 16);
    v3 = v2->f0x4340_32;
    if (((uint8_t)(v3 >> 2) & 1) == 0) {
        v4 = v3 >> 2;
    } else {
        v4 = VCALL(v1, 77)(v1, v2) /* likely */;
        if (v4 != 0) {
            v4 = VCALL(v4, 1)(v4, local_18, shadow_1, &shadow_2, 0x6000) /* likely */;
        }
    }
    return v4;
}
