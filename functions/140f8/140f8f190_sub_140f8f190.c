/* sub_140f8f190 @ 0x140f8f190
 * 418 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8f1e6 sub_140f8fa20
 *   0x140f8f28b sub_140f8e240
 *   0x140f8f314 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f8f190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8f190_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f190_1) == 12, "");

struct s_140f8f190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f190_0) == 100, "");

struct s_140f8fa20_2; /* likely: accessed elsewhere (types.h) */

struct s_140f8f190_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f190_32) == 12, "");

struct s_140f8f190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f190_33) == 24, "");

// 0x140f8f190 sub_140f8f190 (418 bytes)
// likely: the result (heuristic)
int32_t sub_140f8f190(struct s_140f8f190_0 *a1, struct s_140f8f190_1 *a2, struct s_140f8fa20_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140f8f190_32 *v1;
    int32_t v2;
    int64_t v3;
    float v4, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v5, v6, v7, v8, v10, v11;
    uint8_t v9;
    void *v12;
    struct s_140f8f190_33 *v13;
    uint8_t local_298[48];
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint8_t local_258[512];

    v1 = (struct s_140f8f190_32 *)a5;
    v2 = (uint32_t)sub_140f8fa20(a1, a2, a3, a4, local_258, 128);
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(local_298 + (v3 << 2) + 64);
        v7 = a1->f0x5c_32;
        v8 = a1->f0x60_32;
        v9 = (uint8_t)v8 & 0x1f;
        v10 = (shl32(1, v9) - 1) & v6;
        v11 = (((uint32_t)1 << ((uint8_t)v7 & 0x1f)) - 1) & (lshr32(v6, v9) - 1);
        if (v11 >= a1->f0x34_32) goto continue_b11;
        v12 = (void *)((uint64_t)v11 * 104 + a1->f0x50_64);
        if (*(uint32_u *)v12 != ((v6 >> ((uint8_t)(v7 + v8) & 0x1f)) & (((uint32_t)1 << ((uint8_t)a1->f0x58_32 & 0x1f)) - 1))) goto continue_b11;
        v13 = *(ptr_u *)(v12 + 8);
        if (v13 == NULL || v10 >= v13->f0x14_32) goto continue_b11;
        if ((uint8_t)sub_140f8e240(a1, v12, v10, a2, &local_268) == 0) goto continue_b11;
        v14 = as_f32(local_268);
        v15 = as_f32(local_264);
        v16 = v14 - a2->f0x0_f32;
        v17 = as_f32(local_260);
        v18 = v15 - a2->f0x4_f32;
        v19 = v17 - a2->f0x8_f32;
        v20 = v18 * v18 + v16 * v16 + v19 * v19;
        if (!(v4 > v20)) goto continue_b11;
        if (v1 != NULL) {
            v1->f0x0_f32 = v14;
            v1->f0x4_f32 = v15;
            v1->f0x8_f32 = v17;
        }
        v4 = v20;
        v5 = v6;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v2);
    return v5;
}
