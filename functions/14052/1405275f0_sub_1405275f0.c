/* sub_1405275f0 @ 0x1405275f0
 * 558 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052762d sub_140579ab0
 *   0x14052763f sub_140a8b4c0
 *   0x14052764f (indirect)
 *   0x14052765f (indirect)
 *   0x140527666 sub_140a8b510
 *   0x14052768d sub_140510550
 *   0x140527697 sub_14050e340
 *   0x1405276a1 sub_14050ea10
 *   0x1405276ab sub_14050f0e0
 *   0x1405276b5 sub_14050f7b0
 *   0x1405276bf sub_14050fe80
 *   0x1405277bd sub_140a74970
 *   0x1405277c9 sub_140579ab0
 *   0x1405277f1 sub_140a8f4a0
 * structure: 5 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e00 g_1422c3e00 arg
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_1405275f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140526870_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1405275f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405275f0_0) == 8, "");

struct s_1405275f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1405275f0_32 * */
    uint8_t _pad_0x18[80];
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
_Static_assert(sizeof(struct s_1405275f0_1) == 1360, "");

struct s_1405275f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405275f0_32) == 24, "");

// 0x1405275f0 sub_1405275f0 (558 bytes)
// likely: that there is no result (heuristic)
void sub_1405275f0(struct s_1405275f0_0 *a1, struct s_1405275f0_1 *a2)
{
    uint32_t v1, v2, v5, v9, v10, v11, v12;
    void *v3, *v4;
    float v6;
    uint128_t v7, v8, v13, v14;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_142505fec;
    v2 = *(uint32_u *)&g_142505ff0;
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) != 0) {
        sub_140a8b510(&g_142505eb0);
    } else {
        sub_140a8b4c0(&g_142505eb0);
        v3 = *(ptr_u *)(a2->f0x10_64 + 16);
        v1 = (uint32_t)VCALL(v3, 2)(v3) /* likely */;
        v4 = *(ptr_u *)(a2->f0x10_64 + 16);
        v2 = (uint32_t)VCALL(v4, 3)(v4) /* likely */;
    }
    v5 = a1->f0x4_32 - 1;
    if (v5 <= 5) {
        switch ((int64_t)(int32_t)v5) {
        case 0:
            sub_140510550(a2);
            break;
        case 1:
            sub_14050e340(a2);
            break;
        case 2:
            sub_14050ea10(a2);
            break;
        case 3:
            sub_14050f0e0(a2);
            break;
        case 4:
            sub_14050f7b0(a2);
            break;
        case 5:
            sub_14050fe80(a2);
            break;
        default:
            __unreachable();
        }
    }
    if (a2->f0x54c_32 != 0) {
        v6 = a2->f0x68_f32;
        if (v6 > 0.0f || a2->f0x6c_f32 > 0.0f || (float)(int64_t)(uint64_t)v1 > a2->f0x78_f32 || (float)(int64_t)(uint64_t)v2 > a2->f0x7c_f32) {
            v7 = a2->f0x6c_32;
            v8 = (uint128_t)as_u32(v6);
            v9 = v_sitof32x4((uint128_t)a2->f0x8c_32);
            v10 = v_sitof32x4((uint128_t)a2->f0x88_32);
            v11 = v_sitof32x4((uint128_t)a2->f0x84_32);
            v12 = v_sitof32x4((uint128_t)a2->f0x80_32);
            v13 = a2->f0x78_32;
            v14 = a2->f0x7c_32;
            goto L_b18;
        }
    }
    v14 = v_sitof32x4((uint128_t)a2->f0x8c_32);
    v13 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v7 = v_sitof32x4((uint128_t)a2->f0x84_32);
    v8 = v_sitof32x4((uint128_t)a2->f0x80_32);
    v9 = v14;
    v10 = v13;
    v11 = v7;
    v12 = v8;
L_b18:
    sub_140a74970(v8, v7, v13, v14, v12, v11, v10, v9, v1, v2, *(uint32_u *)&g_142505fec, *(uint32_u *)&g_142505ff0, 0);
    if ((uint32_t)sub_140579ab0(&g_1422c3e00) != 0) {
        local_48 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f4a0(&g_142505eb0, 1, &local_48);
    }
    return;
}
