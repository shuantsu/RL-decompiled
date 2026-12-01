/* sub_14187e690 @ 0x14187e690
 * 490 bytes, 15 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187e6c9 sub_14187af10
 *   0x14187e6d3 sub_14185f150
 *   0x14187e70e sub_14187f440
 *   0x14187e72e sub_14186fd30
 *   0x14187e801 sub_14187f360
 *   0x14187e816 sub_1418fe9c0
 *   0x14187e853 sub_1418fe9c0
 *   0x14187e860 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14187e690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rdi, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14187e690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e690_0) == 92, "");

struct s_14187e690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14187e690_32 * */
    uint8_t _pad_0x50[160];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[132];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[24];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e690_1) == 425, "");

struct s_14187e690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418fe9c0_2 * */
    uint8_t _pad_0x18[88];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[27];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e690_32) == 144, "");

struct s_14187e690_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e690_33) == 24, "");

struct s_1418fe9c0_2; /* likely: accessed elsewhere (types.h) */

// 0x14187e690 sub_14187e690 (490 bytes)
// likely: the result (heuristic)
uint64_t sub_14187e690(struct s_14187e690_0 *a1, struct s_14187e690_1 *a2)
{
    struct s_14187e690_1 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14187e690_33 *v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14187e690_32 *v15;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x198_32 == 6 ? a2 : NULL;
    if (v1 != NULL) {
        sub_14187af10(v1);
    }
    sub_14185f150(&local_68);
    if (a2->f0x178_64 != 0 || (a2->f0x1a8_8 & 7) != 0) {
        local_64 = *(uint32_u *)(a2->f0x48_64 + 140);
    } else {
        local_64 = a1->f0x58_32;
    }
    v2 = (void *)a2 + 8;
    local_60 = (uint64_t)v2;
    if ((uint8_t)sub_14187f440(a2) == 0) {
        v3 = a2->f0xf0_32;
        local_68 = 3;
        local_58 = v3;
        if (v3 == 0) {
            v4 = v3;
        } else {
            v4 = sub_1418fe9c0(v2, &local_68, *(uint64_u *)(a2->f0x48_64 + 16));
        }
    } else {
        v5 = (struct s_14187e690_33 *)sub_14186fd30(a2);
        v6 = v5->f0x0_f32;
        if (v6 >= v5->f0xc_f32 && !(v5->f0x10_f32 > v5->f0x4_f32)) {
            if (!(v5->f0x14_f32 > v5->f0x8_f32)) {
                v7 = 0.0f;
                v8 = 0.0f;
                v9 = 0.0f;
                v10 = 0.0f;
                v11 = 0.0f;
                v12 = 0.0f;
                goto L_b11;
            }
        }
        v13 = v5->f0x4_f32;
        v14 = v5->f0x8_f32;
        v7 = (v6 + v5->f0xc_f32) * 0.5f;
        v8 = (v13 + v5->f0x10_f32) * 0.5f;
        v9 = (v14 + v5->f0x14_f32) * 0.5f;
        v10 = (v5->f0xc_f32 - v6) * 0.5f;
        v11 = (v5->f0x10_f32 - v13) * 0.5f;
        v12 = (v5->f0x14_f32 - v14) * 0.5f;
    L_b11:
        v15 = (struct s_14187e690_32 *)a2->f0x48_64;
        local_58 = as_u32(v7);
        local_54 = as_u32(v8);
        local_50 = as_u32(v9);
        local_4c = as_u32(v10);
        local_48 = as_u32(v11);
        local_44 = as_u32(v12);
        local_68 = 1;
        sub_14187f360(a1, a2, v15->f0x70_8);
        v4 = sub_1418fe9c0(v2, &local_68, *(uint64_u *)(a2->f0x48_64 + 16));
    }
    return v4;
}
