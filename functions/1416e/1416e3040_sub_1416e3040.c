/* sub_1416e3040 @ 0x1416e3040
 * 143 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3094 (indirect)
 *   0x1416e30a5 sub_1416e2730
 *   0x1416e30ad (indirect)
 *   0x1416e30ba (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: void sub_1416e3040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e3040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2904];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[1392];
    uint64_t f0x10d0_64; /* struct s_1416e3040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3040_32) == 4312, "");

struct s_1416e3040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3040_33) == 44, "");

struct s_1416e3040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3040_34) == 144, "");

// 0x1416e3040 sub_1416e3040 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1416e3040(void *a1, uint64_t a2)
{
    struct s_1416e3040_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1416e3040_33 *v3;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xb58_64;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1416e3040_33 *)v1->f0x10d0_64;
    v4 = 0;
    for (;;) {
        if (v3->f0x18_64 == a2) break;
        v4 = v4 + 1;
        if (v4 >= v2) {
            return;
        }
        v3 = (void *)v3 + 136;
    }
    v5 = v3->f0x18_64;
    if (v5 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 136))(v5) /* likely */;
        v3->f0x18_64 = 0;
        v3->f0x28_32 = 0;
        sub_1416e2730((void *)v3 + 56);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x0_64) /* likely */;
        v6 = v3->f0x8_64;
        v3->f0x0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6) /* likely */;
        v3->f0x8_64 = 0;
    }
    return;
}
