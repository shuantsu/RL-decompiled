/* sub_140f40750 @ 0x140f40750
 * 220 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4078f (indirect)
 *   0x140f407df sub_140f4c950
 *   0x140f407e9 sub_1403378d0
 *   0x140f407f8 sub_140f13980
 *   0x140f40814 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f40750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f40750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40750_0) == 84, "");

struct s_140f40750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f40750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40750_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f40750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40750_33) == 108, "");

// 0x140f40750 sub_140f40750 (220 bytes)
// likely: that there is no result (heuristic)
void sub_140f40750(struct s_140f40750_0 *a1, void *a2)
{
    struct s_140f40750_32 *v1;
    uint64_t v2;
    struct s_140f13980_0 *v3;
    void *v4;
    int32_t v5, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x2c_32 == 0) {
        v1 = *(ptr_u *)&g_142515660;
        shadow_0 = *(uint32_u *)a2;
        v2 = *(uint64_u *)(a1->f0x0_64 + 32);
        if (v1 == NULL) {
            v3 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v3;
            sub_140f13980(v3);
            v1 = *(ptr_u *)&g_142515660;
        }
        ((fn_t)v2)(a1, &shadow_0, *(uint32_u *)(v1->f0x60_64 + 104)) /* likely */;
        *(uint32_u *)a2 = shadow_0;
        return;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */; return;
    }
    v4 = a2 + 3;
    v5 = 3;
    do {
        VCALL(a1, 1)(a1, v4, 1) /* likely */;
        v6 = v5 - 1;
        v4 = v4 - 1;
        v5 = v6;
    } while (v5 > -1);
    return;
}
