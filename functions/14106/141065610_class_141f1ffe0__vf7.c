/* class_141f1ffe0::vf7 @ 0x141065610
 * name: class_141f1ffe0::vf7 (vtable); C name class_141f1ffe0__vf7
 * 451 bytes, 17 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106569c sub_141065510
 *   0x1410656a8 sub_141065510
 *   0x1410656db sub_140ff5ce0
 *   0x1410656f9 sub_1410220c0
 *   0x14106574e sub_141065510
 *   0x14106575a sub_141065510
 *   0x14106578b (indirect)
 *   0x1410657a6 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ffe0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1ffe0 vtable_141f1ffe0 [code]
 * interface:
 *   signature: i32@rax class_141f1ffe0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ffe0; /* likely: a class, its layout is in types.h; fields used here: f0x34_16, f0x36_8, f0x54_8, f0x55_8 */

struct s_141065610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065610_1) == 72, "");

struct s_141065610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065610_32) == 40, "");

// 0x141065610 class_141f1ffe0__vf7 (451 bytes)
// likely: the result (heuristic)
int32_t class_141f1ffe0__vf7(struct class_141f1ffe0 *this, struct s_141065610_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3, v10, v12, v20;
    uint8_t v4, v5, v6, v8, v9, v13, v14, v15, v17, v18;
    void *v7, *v16, *v19;
    struct s_141065610_32 *v11;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_3a;
    uint16_t local_39;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;

    v1 = this->f0x34_16;
    v2 = a2->f0x40_64;
    if (v1 != 7682) {
        if (v1 != 7683) {
            if (v1 != 7684 && v1 != 7685) {
                return 1;
            }
            v3 = (uint32_t)this->f0x36_8 & 0x1f;
            local_30 = 0;
            local_40 = v3;
            v4 = this->f0x54_8;
            local_48 = a2->f0x38_32;
            v5 = local_1c & 0xfe;
            local_3a = 0;
            v6 = (v4 & 1) | v5;
            local_44 = 0;
            local_3c = 0;
            v7 = (void *)this + 72;
            local_39 = 0;
            local_50 = v2;
            local_1c = v6;
            if ((v6 & 1) == 0) {
                local_20 = f32_to_i32_trunc(as_f32((uint32_t)sub_141065510(v7)));
            } else {
                local_20 = (uint32_t)sub_141065510(v7);
            }
            v8 = local_1c & 0xfd;
            v9 = this->f0x55_8 & 1;
            local_58 = 4;
            local_1c = (v9 << 1) | v8;
            local_28 = (uint64_t)this + 56;
            sub_140ff5ce0(&local_58);
            return 1;
        }
    }
    v10 = a2->f0x38_32;
    v11 = (struct s_141065610_32 *)sub_1410220c0(this);
    if (v11 == NULL) {
        v12 = 15;
    } else {
        v13 = local_1c & 0xfe;
        v14 = this->f0x54_8 & 1;
        local_30 = 0;
        v15 = v14 | v13;
        local_28 = 0;
        local_3c = 0;
        local_3a = 0;
        local_44 = 0;
        v16 = (void *)this + 72;
        local_39 = 0;
        local_40 = 4;
        local_50 = v2;
        local_48 = v10;
        local_1c = v15;
        if ((v15 & 1) == 0) {
            local_20 = f32_to_i32_trunc(as_f32((uint32_t)sub_141065510(v16)));
        } else {
            local_20 = (uint32_t)sub_141065510(v16);
        }
        v17 = local_1c & 0xfd;
        v18 = this->f0x55_8 & 1;
        local_58 = 4;
        v19 = (void *)v11->f0x0_64;
        local_1c = (v18 << 1) | v17;
        VTCALL(v19, 17)(v11, &local_58) /* likely */;
        v20 = v11->f0x24_32;
        v11->f0x24_32 = v20 - 1;
        if (v20 != 1) {
            v12 = 1;
        } else {
            VCALL(&v11->f0x10_64, 3)((void *)v11 + 16) /* likely */;
            v12 = 1;
        }
    }
    return v12;
}
