/* class_141b91380::vf6 @ 0x140442b80
 * name: class_141b91380::vf6 (vtable); C name class_141b91380__vf6
 * 925 bytes, 21 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140442bb2 sub_140505eb0
 *   0x140442bc2 sub_1404ff290
 *   0x140442bd5 (indirect)
 *   0x140442beb (indirect)
 *   0x140442c0c (indirect)
 *   0x140442c2a (indirect)
 *   0x140442c38 (indirect)
 *   0x140442c83 sub_1404fb4c0
 *   0x140442c9b (indirect)
 *   0x140442ca6 (indirect)
 *   0x140442cca sub_1404fb620
 *   0x140442cfd sub_1404fb680
 *   0x140442d34 sub_1404fb4c0
 *   0x140442d56 sub_1404fb620
 *   0x140442d6e (indirect)
 *   0x140442d78 (indirect)
 *   0x140442d8d (indirect)
 *   0x140442d98 (indirect)
 *   0x140442dca sub_1404fb4c0
 *   0x140442de2 (indirect)
 *   0x140442dec (indirect)
 *   0x140442e2c sub_1404fb4c0
 *   0x140442e4f sub_1404fb620
 *   0x140442e79 sub_1404fb6f0
 *   0x140442ea2 sub_1404fb4c0
 *   0x140442ecb sub_1404fb4c0
 *   0x140442ef3 sub_1404fb6f0
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 * class: class_141b91380 (slot 6, overrides class_141b8ba20::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141b91380 vtable_141b91380 [code]
 * interface:
 *   signature: i64@rax class_141b91380__vf6(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91380; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140505eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fb620_0; /* likely: accessed elsewhere (types.h) */

// 0x140442b80 class_141b91380__vf6 (925 bytes)
// likely: the result (heuristic)
uint64_t class_141b91380__vf6(struct class_141b91380 *this, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10, v13, v14, v15, v20, v21, v22, v24, v25, v27, v28;
    uint32_t v3;
    void *v4, *v6, *v11, *v12, *v17, *v18, *v19, *v23, *v26, *v29, *v30, *v31, *v32, *v33;
    struct s_1404fb620_0 *v16;
    uint8_t local_38[12];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (int32_t)a2;
    if ((uint32_t)sub_140505eb0(this->f0xe8_64, a2) == 0) {
        return 0xffffffff;
    }
    v2 = sub_1404ff290(a2);
    VCALL(a3, 0)(a3, a2) /* likely */;
    if ((uint32_t)v2 != 3) {
        v3 = 0xffffffff;
    } else {
        v4 = *(ptr_u *)a3;
        v5 = VTCALL(v4, 93)(a3) /* likely */;
        v6 = *(ptr_u *)a3;
        *(uint64_u *)shadow_0 = 845;
        v7 = VTCALL(v6, 9)(a3, *(uint64_u *)shadow_0, &g_1422b1540) /* likely */;
        v8 = VTCALL(v6, 67)(a3, (uint32_t)v7, 1, 1, 1, 0) /* likely */;
        VTCALL(v4, 56)(a3, (uint32_t)v8, (uint32_t)v5, /*out rax*/ &v9) /* likely */;
        v3 = v9;
    }
    if (a2 > 12) {
        return 0xffffffff;
    }
    v10 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x140442f20) + 0x140000000;
    switch (v1) {
    case 0:
        v11 = *(ptr_u *)a3;
        v12 = (void *)(this->f0xe8_64 + 1008);
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v13 = sub_1404fb4c0(v12, a3, shadow_0);
        v14 = VTCALL(v11, 6)(a3, (uint32_t)v13, 4, 0, 0) /* likely */;
        v15 = VTCALL(v11, 54)(a3, (uint32_t)v14, v3) /* likely */;
        return v15;
    case 1:
        v16 = (struct s_1404fb620_0 *)(this->f0xe8_64 + 1072);
        break;
    case 2:
        v16 = (struct s_1404fb620_0 *)(this->f0xe8_64 + 1136);
        break;
    case 3:
        v17 = (void *)(this->f0xe8_64 + 1208);
        *(uint64_u *)shadow_0 = 0;
        v15 = sub_1404fb680(v17, a3, shadow_0);
        return v15;
    case 4:
        v18 = *(ptr_u *)a3;
        v19 = (void *)(this->f0xe8_64 + 1552);
        *(uint16_u *)&shadow_0[1] = 0xffff;
        *(uint8_t *)shadow_0 = 255;
        v20 = *(uint64_u *)(v18 + 448);
        *(uint8_t *)&shadow_0[3] = 255;
        v21 = sub_1404fb4c0(v19, a3, shadow_0);
        v22 = *(uint64_u *)(*(uint64_u *)a3 + 48);
        v15 = ((fn_t)v20)(a3, (uint32_t)((fn_t)v22)(a3, (uint32_t)sub_1404fb620(this->f0xe8_64 + 1488, a3, 0.0) /* likely */, 15, 0, 0) /* likely */, (uint32_t)v21) /* likely */;
        return v15;
    case 5:
        v23 = *(ptr_u *)a3;
        v24 = VTCALL(v23, 12)(a3, v10) /* likely */;
        v25 = VTCALL(v23, 55)(a3, (uint32_t)v24, v3) /* likely */;
        v26 = *(ptr_u *)a3;
        *(uint16_u *)&shadow_0[1] = 0x8080;
        *(uint8_t *)shadow_0 = 128;
        *(uint8_t *)&shadow_0[3] = 255;
        v27 = *(uint64_u *)(v26 + 48);
        v28 = ((fn_t)v27)(a3, (uint32_t)sub_1404fb4c0(this->f0xe8_64 + 680, a3, shadow_0), 4, 0, 0) /* likely */;
        v15 = VTCALL(v23, 56)(a3, (uint32_t)v28, (uint32_t)v25) /* likely */;
        return v15;
    case 6:
        v16 = (struct s_1404fb620_0 *)(this->f0xe8_64 + 744);
        break;
    case 7:
        v29 = (void *)(this->f0xe8_64 + 808);
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v15 = sub_1404fb4c0(v29, a3, shadow_0);
        return v15;
    case 8:
        v15 = sub_1404fb620(this->f0xe8_64 + 872, a3, 15.0f) /* likely */;
        return v15;
    case 9:
        v30 = (void *)(this->f0xe8_64 + 936);
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 0x3f800000;
        v15 = sub_1404fb6f0(v30, a3, local_38);
        return v15;
    case 10:
        v31 = (void *)(this->f0xe8_64 + 1288);
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v15 = sub_1404fb4c0(v31, a3, shadow_0);
        return v15;
    case 11:
        v32 = (void *)(this->f0xe8_64 + 1352);
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v15 = sub_1404fb4c0(v32, a3, shadow_0);
        return v15;
    case 12:
        v33 = (void *)(this->f0xe8_64 + 1416);
        *(uint32_u *)local_38 = 0;
        *(uint64_u *)&local_38[4] = 0x3f800000;
        v15 = sub_1404fb6f0(v33, a3, local_38);
        return v15;
    default:
        __unreachable();
    }
    v15 = sub_1404fb620(v16, a3, 1.0f) /* likely */;
    return v15;
}
