/* sub_140782670 @ 0x140782670
 * 496 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078270a sqrt (import)
 *   0x140782750 sub_140324c10
 *   0x140782773 memcpy (import)
 *   0x140782783 sub_1403c4d50
 *   0x1407827a9 sub_1403963c0
 *   0x1407827be sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c985a0 u"Path Warning!!! Got neg/zero adjusted cost for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140782670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[132];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[8];
    uint64_t f0x300_64; /* struct s_140782670_1 * */
    uint64_t f0x308_64; /* struct s_140782670_1 * */
    uint64_t f0x310_64; /* struct s_140782670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782670_1) == 792, "");

struct s_140782670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782670_2) == 156, "");

struct s_140782670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64; /* struct s_140782670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782670_32) == 128, "");

struct s_140782670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782670_33) == 756, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140782670 sub_140782670 (496 bytes)
// likely: the result (heuristic)
int32_t sub_140782670(void *a1, struct s_140782670_1 *a2, struct s_140782670_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140782670_32 *v1;
    struct s_140782670_33 *v2;
    float v3, v4, v5, v6, v7;
    uint128_t v8, v9;
    int32_t v10, v16;
    struct s_140782670_1 *v11, *v12, *v13;
    uint32_t v14;
    uint64_t v15, v17;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_140782670_32 *)a5;
    v2 = (struct s_140782670_33 *)v1->f0x78_64;
    a2->f0x2f0_32 = v2->f0x2f0_32 + a4;
    a2->f0x310_64 = (uint64_t)v2;
    v3 = a2->f0x98_f32 - a3->f0x98_f32;
    v4 = a2->f0x94_f32 - a3->f0x94_f32;
    v5 = a2->f0x90_f32 - a3->f0x90_f32;
    v6 = v3 * v3;
    v7 = v5 * v5 + v4 * v4 + v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(v8, v7, v6) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    v10 = f32_to_i32_trunc((float)as_f64((uint64_t)v9)) + a4;
    a2->f0x2f4_32 = v10;
    if (v10 > 0) {
        v11 = *(ptr_u *)a1;
        if (v11 != NULL) {
            for (; v10 > (int32_t)v11->f0x2f4_32; v11 = (uint64_t)v12) {
                v12 = (struct s_140782670_1 *)v11->f0x300_64;
                if (v12 == NULL) {
                    v11->f0x300_64 = (uint64_t)a2;
                    a2->f0x308_64 = (uint64_t)v11;
                    return 1;
                }
            }
            a2->f0x300_64 = (uint64_t)v11;
            a2->f0x308_64 = v11->f0x308_64;
            v13 = (struct s_140782670_1 *)v11->f0x308_64;
            if (v13 == NULL) {
                *(ptr_u *)a1 = a2;
            } else {
                v13->f0x300_64 = (uint64_t)a2;
            }
            v11->f0x308_64 = (uint64_t)a2;
        } else {
            *(ptr_u *)a1 = a2;
            a2->f0x300_64 = 0;
            a2->f0x308_64 = 0;
        }
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
            v14 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v15;
            v16 = *(uint32_u *)local_20;
            if (v16 == 0) {
                v14 = v16;
            } else {
                memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                v14 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Path Warning!!! Got neg/zero adjusted cost for %s", v14 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v17 = local_28;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        a2->f0x268_32 = a2->f0x268_32 | 0x100000;
    }
    return 1;
}
