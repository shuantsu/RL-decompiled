/* class_141cbe600::vf98 @ 0x14089d440
 * name: class_141cbe600::vf98 (vtable); C name class_141cbe600__vf98
 * 275 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d538 sub_14031fb40
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1424f6b3c g_1424f6b3c read 4
 *   0x1424f6b40 g_1424f6b40 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141cbe600 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbe600 vtable_141cbe600 [code]
 * interface:
 *   signature: i32@rax class_141cbe600__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe600; /* likely: a class, its layout is in types.h; fields used here: f0x178_8, f0x180_64, f0x188_32 */

struct s_14089d440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d440_32) == 1105, "");

struct s_14089d440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[92];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d440_33) == 208, "");

// 0x14089d440 class_141cbe600__vf98 (275 bytes)
// likely: the result (heuristic)
int32_t class_141cbe600__vf98(struct class_141cbe600 *this)
{
    int32_t v1;
    struct s_14089d440_32 *v2;
    void *v3;
    int64_t v4;
    struct s_14089d440_33 *v5;
    bool v6;
    uint32_t v7, v8, v9, v10, v11;

    v1 = this->f0x188_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    v3 = (void *)this->f0x180_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_14089d4bf;
        v6 = v5->f0x68_64 == 0;
        if (!v6) {
            v7 = v5->f0xcc_32;
            if (((uint8_t)v7 & 4) == 0) {
                v8 = v7;
                goto L_b7;
            }
        }
        v9 = v5->f0xcc_32;
        if ((int8_t)v9 > -1) goto continue_14089d4bf;
        if (v6) break;
        v8 = v9;
    L_b7:
        v10 = v8 & 0x80;
        if (v10 == 0 && (v2->f0x450_8 & 0x40) == 0) goto continue_14089d4bf;
        if (v10 == 0) break;
        if ((this->f0x178_8 & 1) != 0 && ((uint8_t)v8 & 1) == 0) break;
    continue_14089d4bf:
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 1;
        }
        v3 = v3 + 16;
    }
    if ((this->f0x178_8 & 2) == 0) {
        v11 = *(uint32_u *)&g_1424f6b40;
        sub_14031fb40(1, insert128(0x3b449ba6, as_u32(f32_max_x86(0.003f, 0.0333f - as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)(uint64_t)(*(uint32_u *)&g_1424f6b3c >= v11 ? *(uint32_u *)&g_1424f6b3c : v11) * *(double_u *)&g_1423b0cf8))))), 0, 32), 0);
    }
    return 0;
}
