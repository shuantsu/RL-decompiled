/* sub_141370fe0 @ 0x141370fe0
 * 139 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141371013 sub_141370860
 *   0x141371036 sub_141370e30
 *   0x141371046 sub_141370a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141370fe0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141370e30_0; /* likely: accessed elsewhere (types.h) */

struct s_141370fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370fe0_32) == 16, "");

// 0x141370fe0 sub_141370fe0 (139 bytes)
// likely: the result (heuristic)
void *sub_141370fe0(struct s_141370e30_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    struct s_141370fe0_32 *v3;

    v1 = *(uint8_t *)(g_1423a1244 + (uint64_t)(a2 & 0xf) * 5);
    v2 = (void *)sub_141370860((void *)a1 + 48, 0);
    if (v2 != NULL) {
        v3 = (struct s_141370fe0_32 *)sub_141370e30(a1, ((((a2 & 0x10) | 0x20) >> 4) + v1) << 4, v2);
        *(ptr_u *)v2 = v3;
        if (v3 != NULL) {
            v3->f0xf_8 = a2;
            return v2;
        }
        sub_141370a10(v2);
    }
    return NULL;
}
