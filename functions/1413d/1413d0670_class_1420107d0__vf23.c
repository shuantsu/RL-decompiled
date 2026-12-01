/* class_1420107d0::vf23 @ 0x1413d0670
 * name: class_1420107d0::vf23 (vtable); C name class_1420107d0__vf23
 * 457 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d06f2 (indirect)
 *   0x1413d06fe (indirect)
 *   0x1413d0763 floor (import)
 *   0x1413d081e (indirect)
 *   0x1413d0829 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_1420107d0 (slot 23, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 23 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 23 of 0x142010a78 vtable_142010a78 [code]
 *   slot 23 of 0x142010d80 vtable_142010d80 [code]
 *   slot 23 of 0x142011168 vtable_142011168 [code]
 *   slot 23 of 0x142011a40 vtable_142011a40 [code]
 *   slot 23 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 23 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 23 of 0x142052058 vtable_142052058 [code]
 *   slot 23 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 23 of 0x142052d08 vtable_142052d08 [code]
 *   slot 23 of 0x142053880 vtable_142053880 [code]
 *   slot 23 of 0x142053f30 vtable_142053f30 [code]
 *   slot 23 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf23(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1413d0670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0670_32) == 32, "");

struct s_1413d0670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0670_33) == 8, "");

// 0x1413d0670 class_1420107d0__vf23 (457 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf23(struct class_1420107d0 *this, uint128_t a2)
{
    uint64_t v1;
    struct s_1413d0670_32 *v2;
    uint32_t v3;
    uint128_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_58 = a2;
    v1 = local_58;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return;
    }
    local_58 = a2;
    if (local_58 == 0xfff0000000000000) {
        a2 = 0;
    } else {
        local_58 = a2;
        if (local_58 == 0x7ff0000000000000) {
            a2 = 0;
        }
    }
    this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    v2 = (struct s_1413d0670_32 *)this->vt->vf2(this) /* likely */;
    local_48 = v2->f0x0_32;
    local_44 = v2->f0x4_32;
    local_40 = v2->f0x8_32;
    local_3c = v2->f0xc_32;
    local_38 = v2->f0x10_32;
    local_34 = v2->f0x14_32;
    local_30 = v2->f0x18_32;
    v3 = v2->f0x1c_32;
    local_2c = v3;
    v4 = floor(insert128(a2, as_u64(as_f64((uint64_t)a2) * 20.0), 0, 64), v3) /* likely */;
    *(uint32_u *)(this->f0x50_64 + 4) = f64_to_i32_trunc(as_f64((uint64_t)v4));
    v5 = as_f32(local_48);
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(this->f0x50_64 + 4)));
    local_2c = as_u32(v6);
    if (!(v5 >= -3.4028235e38f)) {
        return;
    }
    if (!(3.4028235e38f >= v5)) {
        return;
    }
    v7 = as_f32(local_44);
    if (!(v7 >= -3.4028235e38f) || !(3.4028235e38f >= v7)) {
        return;
    }
    v8 = as_f32(local_40);
    if (!(v8 >= -3.4028235e38f) || !(3.4028235e38f >= v8)) {
        return;
    }
    v9 = as_f32(local_3c);
    if (!(v9 >= -3.4028235e38f) || !(3.4028235e38f >= v9)) {
        return;
    }
    v10 = as_f32(local_38);
    if (!(v10 >= -3.4028235e38f) || !(3.4028235e38f >= v10)) {
        return;
    }
    v11 = as_f32(local_34);
    if (!(v11 >= -3.4028235e38f) || !(3.4028235e38f >= v11)) {
        return;
    }
    v12 = as_f32(local_30);
    if (v12 >= -3.4028235e38f && 3.4028235e38f >= v12 && v6 >= -3.4028235e38f && 3.4028235e38f >= v6) {
        this->vt->vf3(this, &local_48) /* likely */;
    }
    return;
}
