/* class_141c965d8::vf1 @ 0x140775460
 * name: class_141c965d8::vf1 (vtable); C name class_141c965d8__vf1
 * 670 bytes, 21 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077547c (indirect)
 *   0x140775484 (indirect)
 *   0x1407754d8 sub_140579ab0
 *   0x1407754ea sub_140a8b4c0
 *   0x14077552d sub_140a8b510
 *   0x14077554e sub_140a8b760
 *   0x140775599 (indirect)
 *   0x1407755e4 sub_140550340
 *   0x1407755f1 atexit
 *   0x140775613 (indirect)
 *   0x140775628 (indirect)
 *   0x140775633 sub_1405a7c60
 *   0x140775644 sub_1405ae6a0
 *   0x140775658 (indirect)
 *   0x140775674 sub_140579ab0
 *   0x14077569c sub_140a8f4a0
 *   0x1407756e4 sub_140a8f450
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b945d0 g_141b945d0 stored
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   0x1424f4390 g_1424f4390 read|write 8
 *   0x1424f4398 g_1424f4398 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141c965d8 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141c965d8 vtable_141c965d8 [code]
 * interface:
 *   signature: i32@rax class_141c965d8__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140775460_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1212];
    uint32_t f0x54c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775460_3) == 1360, "");

struct class_141c965d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x10_64 */

// 0x140775460 class_141c965d8__vf1 (670 bytes)
// likely: the result (heuristic)
int32_t class_141c965d8__vf1(struct class_141c965d8 *this, uint64_t a2, uint64_t a3, struct s_140775460_3 *a4)
{
    void *v1, *v2, *v11, *v13, *v14, *v15;
    float v3, v4;
    uint32_t v5, v9, v10, v12, v16, v17;
    uint64_t v6, v7, v8;
    uint32_t local_38;
    uint8_t local_18[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x10_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 18)(v2) /* likely */ != 0) {
        return 0;
    }
    if (a4->f0x54c_32 == 0) {
        local_38 = 0;
        sub_140a8b760(&g_142505eb0, 1, 0, 0) /* likely */;
    } else {
        if ((this->f0x8_8 & 8) != 0) {
            if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0) {
                sub_140a8b4c0(&g_142505eb0);
                v3 = a4->f0x6c_f32;
                v4 = a4->f0x68_f32;
                v5 = f32_to_i32_trunc(v3 + a4->f0x7c_f32);
                v6 = f32_to_i32_trunc(v4 + a4->f0x78_f32);
                v7 = f32_to_i32_trunc(v4);
                v8 = f32_to_i32_trunc(v3);
                goto L_b9;
            }
        }
        sub_140a8b510(&g_142505eb0);
    }
    v9 = a4->f0x84_32;
    v10 = a4->f0x80_32;
    v5 = a4->f0x8c_32 + v9;
    v6 = a4->f0x88_32 + v10;
    v7 = v10;
    v8 = v9;
L_b9:
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 93)(v11, v7, v8, v6, (uint32_t)v6, v5, 0x3f800000) /* likely */;
    v12 = *(uint32_u *)&g_1424f4398;
    if (((uint8_t)v12 & 1) == 0) {
        *(uint32_u *)&g_1424f4398 = v12 | 1;
        *(uint128_u *)&g_1424f4378 = 0;
        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
        *(uint64_u *)&g_1424f4390 = 0;
        sub_140550340(&g_1424f4368);
        atexit(sub_141a055d0);
    }
    if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
        for (;;) {
        }
    }
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 149)(v13, *(uint64_u *)&g_1424f4390) /* likely */;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 156)(v14, 7) /* likely */;
    sub_1405a7c60(shadow_0);
    sub_1405ae6a0(shadow_0, a4, this->f0x10_64);
    v15 = *(ptr_u *)&g_1424f43b0;
    VCALL(v15, 156)(v15, 15) /* likely */;
    if (a4->f0x54c_32 == 0) {
        v16 = a4->f0x80_32;
        *(uint32_u *)local_18 = v16;
        v17 = a4->f0x84_32;
        *(uint32_u *)&local_18[4] = v17;
        *(uint32_u *)&local_18[8] = v16 + a4->f0x88_32;
        *(uint32_u *)&local_18[12] = a4->f0x8c_32 + v17;
        sub_140a8f450(&g_142505eb0, 1, 0, local_18);
    } else {
        if ((this->f0x8_8 & 8) != 0) {
            if ((uint32_t)sub_140579ab0(&g_1422c3e00) == 0) {
                return 1;
            }
        }
        *(uint64_u *)local_18 = 0xffffffffffffffff;
        *(uint64_u *)&local_18[8] = 0xffffffffffffffff;
        sub_140a8f4a0(&g_142505eb0, 1, local_18);
    }
    return 1;
}
