/* sub_140641ae0 @ 0x140641ae0
 * 824 bytes, 23 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140641b5c sub_140630ae0
 *   0x140641b97 sub_14038f5c0
 *   0x140641c0d class_141b5e8a8::class_141b5e8a8
 *   0x140641ce6 sub_1403ad9a0
 *   0x140641cf2 sub_1403ae6f0
 *   0x140641d0c sub_1406447b0
 *   0x140641d1a sub_14033a060
 *   0x140641d6b sub_14073dc20
 *   0x140641de4 sub_140641870
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c4a62a u"DynamicCameraActor"
 * globals:
 *   0x1423e7920 g_1423e7920 stored
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb498 g_1424fb498 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140641ae0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140630ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140641870_1; /* likely: accessed elsewhere (types.h) */

struct s_140641ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64; /* pointer */
    uint32_t f0x598_32;
    uint8_t _pad_0x59c[20];
    uint64_t f0x5b0_64; /* struct s_140641870_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641ae0_0) == 1464, "");

struct s_140641ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641ae0_32) == 104, "");

struct s_140641ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[620];
    uint64_t f0x26c_64;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641ae0_33) == 632, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140641ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641ae0_34) == 156, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140641870_2; /* likely: accessed elsewhere (types.h) */

// 0x140641ae0 sub_140641ae0 (824 bytes)
// likely: the result (heuristic)
void *sub_140641ae0(struct s_140641ae0_0 *a1, struct s_140641870_1 *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v11, v12;
    float v3, v4, v5;
    int32_t v6, v9;
    void *v7;
    int64_t v8;
    struct s_140641ae0_34 *v10;
    struct s_14073dc20_1 *v13;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;
    uint64_t v16;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a7;
    v2 = a8;
    v3 = as_f32(a9);
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    if (a10 != 0) {
        v6 = a1->f0x598_32;
        if (v6 >= 1) {
            v7 = (void *)a1->f0x590_64;
            v8 = 0;
            v9 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(v7 + (v8 << 3)) + 96) != (uint64_t)a2) goto continue_140641b4e;
                v10 = *(ptr_u *)(v7 + ((int64_t)v9 << 3));
                if (v10 == NULL) break;
                v11 = v10->f0x74_32;
                if (((uint8_t)v11 & 0x10) == 0) {
                    v12 = v11;
                } else {
                    v10->f0x84_32 = 0;
                    v10->f0x80_f32 = (1.0f - 0.0f / v10->f0x7c_f32) * v5;
                    v12 = (v11 & 0xffffffef) | 8;
                }
                v10->f0x88_32 = a3;
                v10->f0x8c_32 = as_u32(a4);
                v10->f0x78_f32 = v5;
                v10->f0x7c_f32 = v4;
                if (!(v3 > 0.0f)) {
                    v10->f0x98_32 = 0;
                    v10->f0x74_32 = v12 & 0xfffffffd;
                    return (void *)v10;
                }
                v10->f0x98_f32 = v3 - v4;
                v10->f0x74_32 = v12 & 0xfffffffd;
                return (void *)v10;
            continue_140641b4e:
                v8 = v8 + 1;
                v9 = v9 + 1;
            } while (v8 < v6);
        }
    }
    v10 = (struct s_140641ae0_34 *)sub_140630ae0(a1);
    if (v10 == NULL) {
        return (void *)v10;
    }
    if (a1->f0x5b0_64 == 0) {
        local_48 = 0;
        v13 = *(ptr_u *)&g_1424fb498;
        if (v13 == NULL) {
            v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            local_40 = (uint64_t)v14;
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 1016, 0, 0, u"DynamicCameraActor", u"Engine", u"Engine", 0x408408400004000, class_141c4d968__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1424fb498 = v15;
            v16 = *(uint64_u *)&g_142471e78;
            if (v16 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v16 = *(uint64_u *)&g_142471e78;
                v15 = *(ptr_u *)&g_1424fb498;
            }
            sub_14033a060(sub_1406447b0(), v15, v16);
            v13 = *(ptr_u *)&g_1424fb498;
        }
        a1->f0x5b0_64 = sub_14073dc20(*(uint64_u *)&g_1424ffc98, v13, 0, &g_1423e7980, &g_1423e7920, 0, 1, 0, a1, 0, 0, 0);
    }
    *(uint64_u *)((void *)v10 + 620) = *(uint64_u *)&g_1423e7980;
    *(uint32_u *)((void *)v10 + 628) = *(uint32_u *)&g_1423e7988;
    sub_140641870(v10, a2, a1->f0x5b0_64, a3, a4, v5, v4, v1, v2, v3);
    return (void *)v10;
}
