/* sub_1416f4fb0 @ 0x1416f4fb0
 * 255 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f4feb sub_1416e8fe0
 *   0x1416f503e (indirect)
 *   0x1416f5053 sub_1416e8fe0
 *   0x1416f507f memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062aa8 "Rejected %zu bytes header (max is %d)!"
 *   0x142062ad0 "Failed to alloc memory for big header!"
 * globals:
 *   0x1423a8760 g_1423a8760 read 8
 * interface:
 *   signature: i32@rax sub_1416f4fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416f4fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4fb0_0) == 4264, "");

struct s_1416f4fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4fb0_1) == 120, "");

// 0x1416f4fb0 sub_1416f4fb0 (255 bytes)
// likely: the result (heuristic)
int32_t sub_1416f4fb0(struct s_1416f4fb0_0 *a1, struct s_1416f4fb0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    void *v9;

    v1 = a2->f0x60_64 + a3;
    if (v1 >= 0x19001) {
        sub_1416e8fe0(a1, "Rejected %zu bytes header (max is %d)!", v1, 0x19000) /* likely */;
        return 27;
    }
    v2 = a1->f0x10a0_64;
    if (v1 >= v2) {
        v3 = v2 << 1;
        v4 = a1->f0x1098_64;
        v5 = (v1 * 3) >> 1;
        v6 = v5 > v3 ? v5 : v3;
        v7 = a2->f0x58_64 - v4;
        v8 = ((fn_t)*(uint64_u *)&g_1423a8760)(v4, v6) /* likely */;
        if (v8 == 0) {
            sub_1416e8fe0(a1, "Failed to alloc memory for big header!") /* likely */;
            return 27;
        }
        a1->f0x1098_64 = v8;
        a1->f0x10a0_64 = v6;
        a2->f0x58_64 = v8 + v7;
    }
    memcpy(a2->f0x58_64, a2->f0x70_64) /* likely */;
    a2->f0x58_64 = a2->f0x58_64 + a3;
    v9 = (void *)a2->f0x58_64;
    a2->f0x60_64 = a2->f0x60_64 + a3;
    *(uint8_t *)v9 = 0;
    return 0;
}
