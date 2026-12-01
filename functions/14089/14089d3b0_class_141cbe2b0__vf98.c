/* class_141cbe2b0::vf98 @ 0x14089d3b0
 * name: class_141cbe2b0::vf98 (vtable); C name class_141cbe2b0__vf98
 * 92 bytes, 11 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cbe2b0 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 * interface:
 *   signature: i32@rax class_141cbe2b0__vf98(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe2b0; /* likely: a class, its layout is in types.h; fields used here: f0x178_8, f0x180_64 */

struct s_14089d3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[92];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d3b0_32) == 208, "");

struct s_14089d3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d3b0_33) == 1105, "");

// 0x14089d3b0 class_141cbe2b0__vf98 (92 bytes)
// likely: the result (heuristic)
int32_t class_141cbe2b0__vf98(struct class_141cbe2b0 *this)
{
    struct s_14089d3b0_32 *v1;
    bool v2;
    uint32_t v3, v5;
    int8_t v4;

    v1 = (struct s_14089d3b0_32 *)this->f0x180_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x68_64 == 0;
    if (!v2) {
        v3 = v1->f0xcc_32;
        if (((uint8_t)v3 & 4) == 0) {
            v4 = v3;
            goto L_b5;
        }
    }
    v5 = v1->f0xcc_32;
    if ((int8_t)v5 > -1) {
        return 1;
    }
    if (v2) {
        return 0;
    }
    v4 = v5;
L_b5:
    if (v4 < 0) {
        if ((this->f0x178_8 & 1) != 0 && (v4 & 1) == 0) {
            return 0;
        }
    } else if ((*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x40) != 0) {
        return 0;
    }
    return 1;
}
