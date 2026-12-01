/* sub_141005c00 @ 0x141005c00
 * 162 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005c1f (indirect)
 *   0x141005c86 sub_140fd9050
 *   0x141005c96 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188f9 g_1425188f9 write 1
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 5, class_141f17a40 slot 5, class_141f17d80 slot 5, class_141f1a790 slot 5, class_141f1b9b0 slot 5, class_141f1c5e8 slot 5, class_141f1c930 slot 5, class_141f1dd40 slot 5, … (22 in all)
 * vtable slots:
 *   slot 5 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 5 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 5 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 5 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 5 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 5 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 5 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 5 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 5 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 5 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 5 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 5 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 5 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 5 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 5 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 5 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141005c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141005c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005c00_0) == 152, "");

// 0x141005c00 sub_141005c00 (162 bytes)
// likely: that there is no result (heuristic)
void sub_141005c00(struct s_141005c00_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v6;
    bool v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a1->f0x78_64 == a2) {
        return;
    }
    VCALL(a1, 76)(a1, &shadow_1) /* likely */;
    v1 = shadow_1;
    v2 = v1 == 0;
    *(uint8_t *)&g_1425188f9 = v2;
    v3 = a1->f0x90_64;
    if (v2) {
        v4 = v3 & 0xffffffffffffdfff;
    } else {
        v4 = v3 | 0x2000;
    }
    if (v2) {
        v5 = v4 & 0xffffffffffff3fff;
    } else {
        v5 = v4 | 0xc000;
    }
    a1->f0x90_64 = v5;
    if (a1->f0x78_64 != v1) {
        v6 = a1->f0x68_64;
        a1->f0x78_64 = v1;
        if (v6 != 0) {
            sub_140fd9050(1);
            VCALL(a1, 48)(a1, 1, 0) /* likely */;
        }
    }
    return;
}
