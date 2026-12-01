/* class_141b93388::vf13 @ 0x140460230
 * name: class_141b93388::vf13 (vtable); C name class_141b93388__vf13
 * 681 bytes, 17 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046026b sub_14045b6f0
 *   0x14046027e sub_140a90500
 *   0x14046028c (indirect)
 *   0x1404602b6 sub_1405778a0
 *   0x1404602ff (indirect)
 *   0x140460324 cosf (import)
 *   0x14046034f sinf (import)
 *   0x140460430 sub_1405778a0
 *   0x140460495 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3f38 g_1422c3f38 read 4
 *   0x1424f4340 g_1424f4340 read|write 4
 *   0x1424f4344 g_1424f4344 read|write 4
 *   0x1424f4348 g_1424f4348 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b93388 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141b93388 vtable_141b93388 [code]
 * interface:
 *   signature: i64@rax class_141b93388__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93388; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x222_16, f0x224_16, f0x226_16, f0x228_16, f0x22a_16, f0x22c_16 */

struct s_140460230_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1264];
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140460230_3) == 1272, "");

struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

// 0x140460230 class_141b93388__vf13 (681 bytes)
// likely: the result (heuristic)
uint64_t class_141b93388__vf13(struct class_141b93388 *this, int32_t a2, struct s_140a8fdf0_2 *a3, struct s_140460230_3 *a4)
{
    uint64_t v1, v23;
    uint16_t v2;
    uint32_t v3, v5, v6, v8, v14, v20, v25;
    void *v4, *v13, *v24;
    float v7, v9, v12, v16, v17, v18, v19;
    int32_t v10, v11, v21, v22;
    uint8_t v15;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_14045b6f0((void *)this + 408, this, a3, a4, 1, 0);
    sub_140a90500(a4, shadow_0, 0);
    this->vt->vf14_DumpTempAllocsToFile(this) /* likely */;
    v1 = a4->f0x4f0_64;
    if ((this->f0x20_8 & 1) == 0) {
        sub_1405778a0(this);
    }
    v2 = this->f0x22c_16;
    v3 = v2 > 3 ? 4 : (uint32_t)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 134)(v4, this->f0x60_64, this->f0x228_16, this->f0x22a_16, v3, ((v1 == 0 ? (uint64_t)a4 + 1256 : 0) | v1) + ((int64_t)a2 << 2), 0xffffffff) /* likely */;
    }
    v5 = *(uint32_u *)&g_1424f4344;
    if (((uint8_t)v5 & 1) != 0) {
        v6 = v5;
        v7 = *(float_u *)&g_1424f4340;
    } else {
        v8 = v5 | 1;
        *(uint32_u *)&g_1424f4344 = v8;
        v7 = as_f32((uint32_t)cosf(0.7853982f) /* likely */);
        *(float_u *)&g_1424f4340 = v7;
        v6 = v8;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v9 = *(float_u *)&g_1424f4348;
    } else {
        *(uint32_u *)&g_1424f4344 = v6 | 2;
        v9 = as_f32((uint32_t)sinf(0.7853982f) /* likely */);
        *(float_u *)&g_1424f4348 = v9;
    }
    v10 = *(uint32_u *)&shadow_0[4];
    v11 = *(uint64_u *)shadow_0;
    v12 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v11 >= v10 ? v11 : v10))) * (*(float_u *)&g_1422c3f38 * 0.5f);
    v13 = (void *)this + 280;
    v14 = 0;
    do {
        v15 = this->f0x20_8 & 1;
        v16 = *(float_u *)v13;
        v17 = *(float_u *)(v13 + 4);
        v18 = *(float_u *)(v13 + 12);
        v19 = *(float_u *)(v13 + 8);
        local_38 = as_u32((v17 * v9 + v16 * v7) * v12);
        local_34 = as_u32((v17 * v7 - v16 * v9) * v12);
        local_30 = as_u32((v19 * v7 + v18 * v9) * v12);
        local_2c = as_u32((v18 * v7 - v19 * v9) * v12);
        if (v15 == 0) {
            sub_1405778a0(this);
            v9 = *(float_u *)&g_1424f4348;
            v7 = *(float_u *)&g_1424f4340;
        }
        v20 = v14 >> 1 << 4;
        v21 = this->f0x226_16 - v20;
        v22 = v21 > 15 ? 16 : v21;
        if (v22 < 1) {
            v23 = v20;
        } else {
            v24 = *(ptr_u *)&g_1424f43b0;
            v23 = VCALL(v24, 134)(v24, this->f0x60_64, this->f0x222_16, this->f0x224_16 + v20, v22, &local_38, 0xffffffff) /* likely */;
            v9 = *(float_u *)&g_1424f4348;
            v7 = *(float_u *)&g_1424f4340;
        }
        v25 = v14 + 2;
        v13 = v13 + 16;
        v14 = v25;
    } while (v14 < 16);
    return v23;
}
