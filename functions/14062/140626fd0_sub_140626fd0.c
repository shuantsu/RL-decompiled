/* sub_140626fd0 @ 0x140626fd0
 * 478 bytes, 11 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140627014 sub_140396550
 *   0x140627040 sub_140324c10
 *   0x14062704d sub_14060dcb0
 *   0x1406270b3 sub_14094ba60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3dd40 u"Resizing Listeners array: %d -> %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140626fd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fd0_0) == 344, "");

struct s_140626fd0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fd0_3) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ba60_0; /* likely: accessed elsewhere (types.h) */

struct s_140626fd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fd0_32) == 12, "");

struct s_140626fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fd0_33) == 12, "");

struct s_140626fd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fd0_34) == 12, "");

// 0x140626fd0 sub_140626fd0 (478 bytes)
// likely: that there is no result (heuristic)
void sub_140626fd0(struct s_140626fd0_0 *a1, int32_t a2, int32_t a3, struct s_140626fd0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_140626fd0_34 *v1;
    struct s_140626fd0_33 *v2;
    struct s_140626fd0_32 *v3;
    uint32_t v4, v6, v17, v19, v21, v23;
    uint64_t v5, v7, v9, v10, v16, v18, v20, v22, v24;
    float v8, v11, v12, v13, v15;
    uint128_t v14;
    uint8_t local_48[8];

    v1 = (struct s_140626fd0_34 *)a7;
    v2 = (struct s_140626fd0_33 *)a6;
    v3 = (struct s_140626fd0_32 *)a5;
    v4 = a8;
    v5 = a2;
    v6 = a1->f0x150_32;
    if (v6 != (uint32_t)a3) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 775, u"Resizing Listeners array: %d -> %d", v6, a3) /* likely */;
        a1->f0x150_32 = 0;
        if (a1->f0x154_32 != (uint32_t)a3) {
            a1->f0x154_32 = a3;
            v7 = a1->f0x148_64;
            if (v7 != 0 || a3 >= 1) {
                a1->f0x148_64 = sub_140324c10(v7, (uint32_t)(a3 * 72), 8) /* likely */;
            }
        }
        sub_14060dcb0((void *)a1 + 328, (uint32_t)a3);
    }
    if (v4 == 0) {
        v8 = *(float_u *)&g_1423e7988;
        *(uint64_u *)local_48 = *(uint64_u *)&g_1423e7980;
        v9 = v5 * 72;
    } else {
        v9 = v5 * 72;
        v10 = v9 + a1->f0x148_64;
        v11 = a4->f0x0_f32 - *(float_u *)(v10 + 8);
        v12 = a4->f0x4_f32 - *(float_u *)(v10 + 12);
        v13 = a4->f0x8_f32 - *(float_u *)(v10 + 16);
        sub_14094ba60(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v14);
        v15 = 1.0f / as_f32((uint32_t)v14);
        *(float_u *)local_48 = v15 * v11;
        *(float_u *)&local_48[4] = v15 * v12;
        v8 = v15 * v13;
    }
    v16 = a1->f0x148_64 + v9;
    *(uint64_u *)(v16 + 56) = *(uint64_u *)local_48;
    *(float_u *)(v16 + 64) = v8;
    v17 = a4->f0x8_32;
    v18 = a1->f0x148_64 + v9;
    *(uint64_u *)(v18 + 8) = a4->f0x0_64;
    *(uint32_u *)(v18 + 16) = v17;
    v19 = v3->f0x8_32;
    v20 = a1->f0x148_64 + v9;
    *(uint64_u *)(v20 + 20) = v3->f0x0_64;
    *(uint32_u *)(v20 + 28) = v19;
    v21 = v2->f0x8_32;
    v22 = a1->f0x148_64 + v9;
    *(uint64_u *)(v22 + 32) = v2->f0x0_64;
    *(uint32_u *)(v22 + 40) = v21;
    v23 = v1->f0x8_32;
    v24 = a1->f0x148_64 + v9;
    *(uint64_u *)(v24 + 44) = v1->f0x0_64;
    *(uint32_u *)(v24 + 52) = v23;
    return;
}
