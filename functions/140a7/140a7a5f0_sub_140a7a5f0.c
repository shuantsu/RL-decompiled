/* sub_140a7a5f0 @ 0x140a7a5f0
 * 227 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a62a sub_1402d7bd0
 *   0x140a7a650 sub_140324c10
 *   0x140a7a6ae (indirect)
 *   0x140a7a6c0 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7a5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7a5f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140a7a5f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a5f0_1) == 16, "");

struct s_140a7a5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a5f0_0) == 360, "");

struct s_140a7a5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7a5f0_32) == 16, "");

// 0x140a7a5f0 sub_140a7a5f0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140a7a5f0(struct s_140a7a5f0_0 *a1, struct s_140a7a5f0_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v7;
    struct s_140a7a5f0_32 *v8, *v9;
    uint32_t v10, v11;

    v1 = a1->f0x160_32;
    v2 = v1 + 1;
    a1->f0x160_32 = v2;
    v3 = a1->f0x164_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        a1->f0x164_32 = v4;
        v5 = a1->f0x158_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x158_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = (void *)(((int64_t)v1 << 4) + a1->f0x158_64);
    *(uint64_u *)v6 = 0;
    v7 = v6 + 8;
    *(uint64_u *)v7 = 0;
    v8 = (struct s_140a7a5f0_32 *)a2->f0x8_64;
    if (v8 != NULL) {
        v8->f0x8_32 = v8->f0x8_32 + 1;
    }
    *(uint64_u *)v6 = a2->f0x0_64;
    *(uint64_u *)v7 = a2->f0x8_64;
    v9 = (struct s_140a7a5f0_32 *)a2->f0x8_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_32;
        v9->f0x8_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 0)(v9, v6) /* likely */;
            v11 = v9->f0xc_32;
            v9->f0xc_32 = v11 - 1;
            if (v11 == 1) {
                VCALL(v9, 1)(v9) /* likely */;
            }
        }
    }
    return;
}
