/* sub_14096ed30 @ 0x14096ed30
 * 345 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096edb4 (indirect)
 *   0x14096edc9 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14096ed30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096ed30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096ed30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14096ed30_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ed30_0) == 156, "");

struct s_14096ed30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14096ed30_1) == 12, "");

struct s_14096ed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ed30_32) == 129, "");

struct s_14096ed30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[87];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096ed30_33) == 364, "");

// 0x14096ed30 sub_14096ed30 (345 bytes)
// likely: the result (heuristic)
struct s_14096ed30_1 *sub_14096ed30(struct s_14096ed30_0 *a1, struct s_14096ed30_1 *a2)
{
    struct s_14096ed30_32 *v1;
    int32_t v2, v6;
    void *v3, *v5, *v11;
    uint8_t v4;
    int64_t v7;
    struct s_14096ed30_33 *v8;
    float v9, v10, v14;
    uint128_t v12, v13;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (struct s_14096ed30_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x90_64;
            v4 = v1->f0x80_8;
            v5 = v3;
            v6 = 0;
            v7 = 0;
            do {
                if (*(uint32_u *)v5 != v4) goto continue_14096ed79;
                v8 = *(ptr_u *)(v3 + ((int64_t)v6 << 4) + 8);
                if (v8 == NULL || (v8->f0x108_8 & 2) == 0) {
                    v8 = NULL;
                }
                if (v8 == NULL) break;
                v9 = v8->f0x168_f32 * 50.0f;
                a2->f0x0_f32 = v8->f0x160_f32 * 50.0f;
                v10 = v8->f0x164_f32 * 50.0f;
                a2->f0x8_f32 = v9;
                a2->f0x4_f32 = v10;
                return a2;
            continue_14096ed79:
                v7 = v7 + 1;
                v5 = v5 + 16;
                v6 = v6 + 1;
            } while (v7 < v2);
        }
    }
    v11 = (void *)a1->f0x88_64;
    if ((uint8_t)VCALL(v11, 29)(v11) /* likely */ == 0) {
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
    } else {
        VCALL(v11, 58)(v11, &local_48) /* likely */;
        v12 = (uint128_t)as_u32(as_f32(local_48) * 50.0f);
        v13 = (uint128_t)as_u32(as_f32(local_44) * 50.0f);
        v14 = as_f32(local_40) * 50.0f;
    }
    a2->f0x0_64 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    a2->f0x8_f32 = v14;
    return a2;
}
