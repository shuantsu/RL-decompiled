/* sub_141534040 @ 0x141534040
 * 209 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153407e sub_1414cc720
 *   0x1415340b9 sub_1414f49c0
 *   0x1415340d7 sub_1414c93f0
 *   0x1415340f5 sub_1413c5610
 *   0x141534102 sub_1414c9070
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141534040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141534040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534040_1) == 9, "");

struct s_141534040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141534040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534040_0) == 32, "");

struct s_141534040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534040_32) == 16, "");

struct s_141534040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534040_33) == 32, "");

// 0x141534040 sub_141534040 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_141534040(struct s_141534040_0 *a1, struct s_141534040_1 *a2, void *a3)
{
    uint64_t v1, v6, v8;
    struct s_141534040_32 *v2;
    void *v3, *v5;
    int64_t v4;
    struct s_141534040_33 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x8_8 < 7) {
        v1 = sub_1414f49c0((void *)a1 + 24, a3);
    } else {
        v2 = (struct s_141534040_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            v3 = NULL;
            v1 = v3 == NULL ? 0 : (uint64_t)v3 + 8;
        } else {
            v4 = sub_1414cc720((void *)a1 + 24, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v2->f0x8_64);
            if (v4 < 0) {
                v5 = NULL;
            } else {
                v5 = (void *)v2 + (((v4 << 2) + 3 + v4) << 3);
            }
            v1 = v5 == NULL ? 0 : (uint64_t)v5 + 8;
        }
    }
    if (v1 == 0) {
        return v1;
    }
    if (a2->f0x8_8 >= 7) {
        sub_1414c93f0((void *)a1 + 24, a3, /*out rax*/ &v6);
        return (v6 & 0xffffffffffffff00) | 1;
    }
    v7 = *(ptr_u *)a3;
    shadow_0 = (uint64_t)a3;
    if (v7->f0x10_64 == 0) {
        sub_1413c5610(v7);
    }
    sub_1414c9070((void *)a1 + 24, &shadow_0, /*out rax*/ &v8);
    return (v8 & 0xffffffffffffff00) | 1;
}
