/* sub_140955760 @ 0x140955760
 * 248 bytes, 13 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095578c (indirect)
 *   0x1409557af (indirect)
 *   0x1409557d2 (indirect)
 *   0x1409557f5 (indirect)
 *   0x140955818 (indirect)
 *   0x14095583b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8b9a0 slot 5, class_141b8bcf8 slot 5, class_141b90ac0 slot 5, class_141bad4d8 slot 5, class_141c2a228 slot 5, class_141c7a370 slot 5, class_141ce7cd8 slot 5, class_141ce7d58 slot 5, … (27 in all)
 * vtable slots:
 *   slot 5 of 0x141b8b9a0 vtable_141b8b9a0 [code]
 *   slot 5 of 0x141b8bcf8 vtable_141b8bcf8 [code]
 *   slot 5 of 0x141b90ac0 vtable_141b90ac0 [code]
 *   slot 5 of 0x141bad4d8 vtable_141bad4d8 [code]
 *   slot 5 of 0x141c2a228 vtable_141c2a228 [code]
 *   slot 5 of 0x141c7a370 vtable_141c7a370 [code]
 *   slot 5 of 0x141ce7cd8 vtable_141ce7cd8 [code]
 *   slot 5 of 0x141ce7d58 vtable_141ce7d58 [code]
 *   slot 5 of 0x141ce7e28 vtable_141ce7e28 [code]
 *   slot 5 of 0x141d23f98 vtable_141d23f98 [code]
 *   slot 5 of 0x141d46cb0 vtable_141d46cb0 [code]
 *   slot 5 of 0x141d46d60 vtable_141d46d60 [code]
 *   slot 5 of 0x141d46de0 vtable_141d46de0 [code]
 *   slot 5 of 0x141d46e60 vtable_141d46e60 [code]
 *   slot 5 of 0x141d46f18 vtable_141d46f18 [code]
 *   slot 5 of 0x141d46f98 vtable_141d46f98 [code]
 * interface:
 *   signature: void sub_140955760(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140955760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[260];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[4];
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955760_0) == 616, "");

// 0x140955760 sub_140955760 (248 bytes)
// likely: that there is no result (heuristic)
void sub_140955760(struct s_140955760_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v6, *v8, *v10, *v12;

    v1 = a1->f0x238_64;
    a1->f0x238_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    v3 = a1->f0x240_64;
    a1->f0x240_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 237)(v4, v3) /* likely */;
    }
    v5 = a1->f0x248_64;
    a1->f0x248_64 = 0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 237)(v6, v5) /* likely */;
    }
    v7 = a1->f0x250_64;
    a1->f0x250_64 = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 237)(v8, v7) /* likely */;
    }
    v9 = a1->f0x258_64;
    a1->f0x258_64 = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 237)(v10, v9) /* likely */;
    }
    v11 = a1->f0x260_64;
    a1->f0x260_64 = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 237)(v12, v11) /* likely */;
    }
    a1->f0x230_32 = 0;
    a1->f0x128_32 = 0;
    return;
}
