/* class_141b94328::vf1 @ 0x1404583c0
 * name: class_141b94328::vf1 (vtable); C name class_141b94328__vf1
 * 1135 bytes, 13 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404583ef sub_140a8b510
 *   0x140458404 sub_140a8b760
 *   0x140458418 (indirect)
 *   0x140458452 sub_140a85e30
 *   0x1404584bd sub_140a74970
 *   0x1404584ea sub_140a8f4a0
 *   0x140458500 (indirect)
 *   0x140458528 sub_140a8f450
 *   0x14045854b sub_140579ab0
 *   0x140458561 sub_140a8b4c0
 *   0x14045858f sub_140a85e30
 *   0x14045859f (indirect)
 *   0x1404585af (indirect)
 *   0x14045862c sub_140a74970
 *   0x14045863f sub_140a8b510
 *   0x14045866d sub_140a85e30
 *   0x1404586d8 sub_140a74970
 *   0x1404586fc sub_140a8f4a0
 *   0x140458720 sub_140a8b760
 *   0x140458734 (indirect)
 *   0x140458763 sub_140a85e30
 *   0x1404587ce sub_140a74970
 *   0x1404587e2 (indirect)
 *   0x14045880a sub_140a8f450
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * class: class_141b94328 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141b94328 vtable_141b94328 [code]
 * interface:
 *   signature: i32@rax class_141b94328__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b94328; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_32 */

struct s_1404583c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1404583c0_32 * */
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1212];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404583c0_3) == 1360, "");

struct s_1404583c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404583c0_32) == 24, "");

// 0x1404583c0 class_141b94328__vf1 (1135 bytes)
// likely: the result (heuristic)
int32_t class_141b94328__vf1(struct class_141b94328 *this, uint64_t a2, uint64_t a3, struct s_1404583c0_3 *a4)
{
    void *v1, *v8, *v9, *v16, *v17, *v19;
    uint32_t v2, v3, v10, v11, v20, v21, v22;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v23, v24, v25, v26;
    uint64_t v18;
    uint32_t local_88;
    uint128_t local_38;

    if (a4->f0x54c_32 == 0) {
        local_88 = 0;
        sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 156)(v1, 7) /* likely */;
    } else {
        sub_140a8b510(&g_142505eb0);
    }
    sub_140a85e30((uint64_t)v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x88_32))), 0, 32), 0, 0, 4, 1, 5), v_sitof32x4((uint128_t)this->f0x10_32), a4->f0x54c_32);
    v2 = *(uint32_u *)&g_142505ff0;
    v3 = *(uint32_u *)&g_142505fec;
    v4 = v_sitof32x4((uint128_t)a4->f0x8c_32);
    v5 = v_sitof32x4((uint128_t)a4->f0x88_32);
    v6 = v_sitof32x4((uint128_t)a4->f0x84_32);
    v7 = v_sitof32x4((uint128_t)a4->f0x80_32);
    sub_140a74970(v7, v6, v5, v4, (uint32_t)v7, (uint32_t)v6, (uint32_t)v5, (uint32_t)v4, v3, v2, v3, v2, 0);
    if (a4->f0x54c_32 == 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 156)(v8, 15) /* likely */;
        local_38 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f450(&g_142505eb0, 1, 0, &local_38);
    } else {
        local_38 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f4a0(&g_142505eb0, 1, &local_38);
    }
    if (a4->f0x54c_32 == 0) {
        local_88 = 0;
        sub_140a8b760(&g_142505eb0, 1, 0, 0) /* likely */;
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 156)(v9, 7) /* likely */;
        sub_140a85e30((uint64_t)v_shuffle32x4(0, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x8c_32))), 0, 32), 0, 4, 1, 5), v_sitof32x4((uint128_t)this->f0x10_32), a4->f0x54c_32);
        v10 = *(uint32_u *)&g_142505ff0;
        v11 = *(uint32_u *)&g_142505fec;
        v12 = v_sitof32x4((uint128_t)a4->f0x8c_32);
        v13 = v_sitof32x4((uint128_t)a4->f0x88_32);
        v14 = v_sitof32x4((uint128_t)a4->f0x84_32);
        v15 = v_sitof32x4((uint128_t)a4->f0x80_32);
        sub_140a74970(v15, v14, v13, v12, (uint32_t)v15, (uint32_t)v14, (uint32_t)v13, (uint32_t)v12, v11, v10, v11, v10, 0);
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 156)(v16, 15) /* likely */;
        local_38 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f450(&g_142505eb0, 1, 0, &local_38);
    } else {
        if ((this->f0x8_8 & 8) != 0) {
            if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0) {
                sub_140a8b4c0(&g_142505eb0);
                sub_140a85e30((uint64_t)v_shuffle32x4(0, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x8c_32))), 0, 32), 0, 4, 1, 5), v_sitof32x4((uint128_t)this->f0x10_32), a4->f0x54c_32);
                v17 = *(ptr_u *)(a4->f0x10_64 + 16);
                v18 = VCALL(v17, 2)(v17) /* likely */;
                v19 = *(ptr_u *)(a4->f0x10_64 + 16);
                v20 = (uint32_t)VCALL(v19, 3)(v19) /* likely */;
                sub_140a74970(a4->f0x68_32, a4->f0x6c_32, a4->f0x78_32, a4->f0x7c_32, (uint32_t)v_sitof32x4((uint128_t)a4->f0x80_32), (uint32_t)v_sitof32x4((uint128_t)a4->f0x84_32), (uint32_t)v_sitof32x4((uint128_t)a4->f0x88_32), (uint32_t)v_sitof32x4((uint128_t)a4->f0x8c_32), (uint32_t)v18, v20, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
                return 1;
            }
        }
        sub_140a8b510(&g_142505eb0);
        sub_140a85e30((uint64_t)v_shuffle32x4(0, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0x8c_32))), 0, 32), 0, 4, 1, 5), v_sitof32x4((uint128_t)this->f0x10_32), a4->f0x54c_32);
        v21 = *(uint32_u *)&g_142505ff0;
        v22 = *(uint32_u *)&g_142505fec;
        v23 = v_sitof32x4((uint128_t)a4->f0x8c_32);
        v24 = v_sitof32x4((uint128_t)a4->f0x88_32);
        v25 = v_sitof32x4((uint128_t)a4->f0x84_32);
        v26 = v_sitof32x4((uint128_t)a4->f0x80_32);
        sub_140a74970(v26, v25, v24, v23, (uint32_t)v26, (uint32_t)v25, (uint32_t)v24, (uint32_t)v23, v22, v21, v22, v21, 0);
        local_38 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f4a0(&g_142505eb0, 1, &local_38);
    }
    return 1;
}
