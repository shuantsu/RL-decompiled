/* sub_140f3f780 @ 0x140f3f780
 * 244 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f7b6 sub_140f4c950
 *   0x140f3f7c0 sub_1403378d0
 *   0x140f3f7cf sub_140f13980
 *   0x140f3f7ea (indirect)
 *   0x140f3f81f (indirect)
 *   0x140f3f83d (indirect)
 *   0x140f3f847 sub_140f40750
 *   0x140f3f853 sub_140ea77e0
 * tail calls:
 *   sub_140f3f040
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f3f780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f3f780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f780_0) == 84, "");

struct s_140f3f780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f780_32) == 132, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3f780 sub_140f3f780 (244 bytes)
// likely: that there is no result (heuristic)
void sub_140f3f780(struct s_140f3f780_0 *a1, void *a2, void *a3)
{
    void *v1;
    int32_t v2, v3;
    struct s_140f3f780_32 *v4;
    uint64_t v5;
    struct s_140f13980_0 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x2c_32 != 0) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a3, 4) /* likely */;
        } else {
            v1 = a3 + 3;
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
    } else {
        v4 = *(ptr_u *)&g_142515660;
        shadow_0 = *(uint32_u *)a3;
        v5 = *(uint64_u *)(a1->f0x0_64 + 32);
        if (v4 == NULL) {
            v6 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v6;
            sub_140f13980(v6);
            v4 = *(ptr_u *)&g_142515660;
        }
        ((fn_t)v5)(a1, &shadow_0, v4->f0x80_32) /* likely */;
        *(uint32_u *)a3 = shadow_0;
    }
    sub_140f40750(a1, a3 + 4);
    sub_140ea77e0(a1, a3 + 8) /* likely */;
    sub_140f3f040(a1, a2, a3 + 24); return;
}
