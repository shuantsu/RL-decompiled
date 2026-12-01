/* sub_1407a3e10 @ 0x1407a3e10
 * 602 bytes, 19 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a3e5e atexit
 *   0x1407a3e94 sub_140324c10
 *   0x1407a3ebf sub_1402d7bd0
 *   0x1407a3ee7 sub_140324c10
 *   0x1407a3f24 sub_1402d7bd0
 *   0x1407a3f4f sub_140324c10
 *   0x1407a3f8b (indirect)
 *   0x1407a4009 sub_1405c7d10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fe5e0 g_1424fe5e0 read|write|stored 8
 *   0x1424fe5e8 g_1424fe5e8 read|write 4,8
 *   0x1424fe5ec g_1424fe5ec read|write 4
 *   0x1424fe5f0 g_1424fe5f0 read|write 4
 * interface:
 *   signature: void sub_1407a3e10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a3e10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3e10_3) == 32, "");

struct s_1407a3e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[155];
    uint64_t f0xe8_64; /* struct s_1407a3e10_33 * */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[60];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3e10_0) == 324, "");

struct s_1407a3e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[171];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[60];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3e10_32) == 324, "");

struct s_1407a3e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3e10_33) == 232, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

// 0x1407a3e10 sub_1407a3e10 (602 bytes)
// likely: that there is no result (heuristic)
void sub_1407a3e10(struct s_1407a3e10_0 *a1, void *a2, void *a3, struct s_1407a3e10_3 *a4)
{
    uint32_t v1, v7;
    int32_t v2, v10, v11, v12;
    uint64_t v3, v5, v6, v8, v9, v14;
    int64_t v4;
    void *v13;
    struct s_1407a3e10_32 *v15;
    struct s_1407a3e10_33 *v16;
    float v17, v18;
    struct s_1405c7d10_1 *v19;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = *(uint32_u *)&g_1424fe5f0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe5f0 = v1 | 1;
        *(uint64_u *)&g_1424fe5e0 = 0;
        *(uint64_u *)&g_1424fe5e8 = 0;
        atexit(sub_141a101a0);
    }
    v2 = *(uint32_u *)&g_1424fe5ec;
    if (v2 > 1) {
        v3 = 0;
        v4 = (uint32_t)v2;
    } else {
        *(uint32_u *)&g_1424fe5e8 = 0;
        if (v2 == 2) {
            v3 = 0;
            v4 = (uint32_t)v2;
        } else {
            v5 = *(uint64_u *)&g_1424fe5e0;
            *(uint32_u *)&g_1424fe5ec = 2;
            v6 = sub_140324c10(v5, 16, 8) /* likely */;
            v4 = *(uint32_u *)&g_1424fe5ec;
            v3 = *(uint32_u *)&g_1424fe5e8;
            *(uint64_u *)&g_1424fe5e0 = v6;
        }
    }
    v7 = v3 + 1;
    *(uint32_u *)&g_1424fe5e8 = v7;
    if ((int32_t)v7 > (int32_t)v4) {
        v8 = sub_1402d7bd0(v7, v4, 8);
        v9 = *(uint64_u *)&g_1424fe5e0;
        *(uint32_u *)&g_1424fe5ec = v8;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            *(uint64_u *)&g_1424fe5e0 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(*(uint64_u *)&g_1424fe5e0 + ((int64_t)(int32_t)v3 << 3)) = *(uint64_u *)a3;
    v10 = *(uint32_u *)&g_1424fe5e8;
    v11 = *(uint32_u *)&g_1424fe5ec;
    v12 = v10 + 1;
    *(uint32_u *)&g_1424fe5e8 = v12;
    if (v12 <= v11) {
        v13 = *(ptr_u *)&g_1424fe5e0;
    } else {
        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
        v13 = *(ptr_u *)&g_1424fe5e0;
        *(uint32_u *)&g_1424fe5ec = v14;
        if (v13 != NULL || (int32_t)v14 >= 1) {
            v13 = (void *)sub_140324c10(v13, (uint32_t)(v14 << 3), 8) /* likely */;
            *(ptr_u *)&g_1424fe5e0 = v13;
        }
    }
    *(uint64_u *)(v13 + ((int64_t)v10 << 3)) = a4->f0x0_64;
    v15 = (struct s_1407a3e10_32 *)VCALL(a1, 32)(a1, a2, a3 + 8, a3 + 20, &g_1424fe5e0) /* likely */;
    if (v15 != NULL) {
        v16 = (struct s_1407a3e10_33 *)a1->f0xe8_64;
        v17 = (a4->f0x1c_f32 + a4->f0x10_f32) * 0.5f;
        local_28 = as_u32((a4->f0x14_f32 + a4->f0x8_f32) * 0.5f);
        v18 = a4->f0x18_f32;
        local_20 = as_u32(v17);
        local_24 = as_u32((v18 + a4->f0xc_f32) * 0.5f);
        if (v16 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_1405c7d10_1 *)v16->f0xe0_64;
        }
        sub_1405c7d10((void *)v15 + 264, v19, &local_28);
        v15->f0x140_32 = a1->f0x140_32;
        *(uint128_u *)((void *)v15 + 232) = *(uint128_u *)&a1->f0xe8_64;
        v15->f0xf8_64 = a1->f0xf8_64;
        v15->f0x100_32 = a1->f0x100_32;
        v15->f0x28_32 = a1->f0x28_32;
        v15->f0x4c_8 = a1->f0x4c_8;
    }
    return;
}
