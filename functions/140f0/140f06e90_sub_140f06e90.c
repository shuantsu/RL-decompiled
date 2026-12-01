/* sub_140f06e90 @ 0x140f06e90
 * 122 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06ec2 sub_140e9d520
 *   0x140f06ee3 sub_140f07c80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 * interface:
 *   signature: i64@rax sub_140f06e90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f06e90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f06e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06e90_0) == 108, "");

struct s_140f06e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06e90_32) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140f06e90 sub_140f06e90 (122 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f06e90(struct s_140f06e90_0 *a1, int32_t a2)
{
    struct s_140f06e90_32 *v1;
    struct s_140e9d520_16 *v2;
    uint32_t v3;
    void *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 < 0 || a2 >= (int32_t)a1->f0x68_32) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)a2 << 3));
    if (v1 != NULL && (v1->f0x150_8 & 1) != 0) {
        v2 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v1 + 272);
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_1423b0ce0;
            shadow_0 = 0;
            if ((uint32_t)sub_140f07c80(v2, v3, &shadow_0) == 0) {
                v4 = (void *)shadow_0;
                if (v4 != NULL) {
                    return v4;
                }
            }
        }
    }
    return (void *)v1;
}
