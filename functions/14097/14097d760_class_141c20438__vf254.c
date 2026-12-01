/* class_141c20438::vf254 @ 0x14097d760
 * name: class_141c20438::vf254 (vtable); C name class_141c20438__vf254
 * 333 bytes, 7 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d86c sub_14098acf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141c20438 (slot 254, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 254 of 0x141c20438 vtable_141c20438 [code]
 *   slot 254 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 254 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 254 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 254 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 254 of 0x141eda310 vtable_141eda310 [code]
 *   slot 254 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 254 of 0x141edb440 vtable_141edb440 [code]
 *   slot 254 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 254 of 0x141edc570 vtable_141edc570 [code]
 *   slot 254 of 0x141edce08 vtable_141edce08 [code]
 *   slot 254 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf254(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097d760_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d760_2) == 12, "");

struct s_14097d760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d760_1) == 16, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x44c_32 */

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097d760 class_141c20438__vf254 (333 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf254(struct class_141c20438 *this, struct s_14097d760_1 *a2, struct s_14097d760_2 *a3)
{
    uint64_t v1, v3;
    int32_t v2, v13;
    float v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;
    struct s_14098acf0_0 *v12;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((int32_t)a3->f0x8_32 < 1) {
        return;
    }
    shadow_2 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a3->f0x0_64;
        v4 = *(float_u *)v3 - this->f0x90_f32;
        v5 = *(float_u *)(v3 + 4) - this->f0x94_f32;
        v6 = v5 * v5 + v4 * v4 + 0.0f;
        if (!(v6 > 1e-8f)) {
            v7 = v4;
            v8 = 0.0f;
        } else {
            v9 = 1.0f / f32_sqrt(v6);
            v7 = v9 * v4;
            v5 = v9 * v5;
            v8 = v9 * 0.0f;
        }
        v10 = this->f0x44c_f32;
        v11 = *(uint32_u *)(v3 + 8);
        v12 = (struct s_14098acf0_0 *)a2->f0x8_64;
        local_48 = *(uint64_u *)v3;
        local_40 = v11;
        local_58 = as_u32(v10 * v7);
        local_54 = as_u32(v10 * v5);
        local_50 = as_u32(v10 * v8);
        sub_14098acf0(v12, &local_58, &local_48, 0, 0) /* likely */;
        v13 = v2 + 1;
        v1 = v1 + 72;
        v2 = v13;
    } while (v2 < (int32_t)a3->f0x8_32);
    return;
}
