/* sub_1406297f0 @ 0x1406297f0
 * 417 bytes, 32 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062992b (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406297f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406297f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_1) == 12, "");

struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0xf0_64, f0x130_64, f0x138_32, f0x158_32, f0x158_64 */

struct s_1406297f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_32) == 36, "");

struct s_1406297f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_33) == 56, "");

struct s_1406297f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1406297f0_35 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_34) == 56, "");

struct s_1406297f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_35) == 76, "");

struct s_1406297f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1406297f0_37 * */
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_36) == 64, "");

struct s_1406297f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406297f0_37) == 193, "");

// 0x1406297f0 sub_1406297f0 (417 bytes)
// likely: that there is no result (heuristic)
void sub_1406297f0(struct class_141c41c48 *a1, struct s_1406297f0_1 *a2, int32_t a3)
{
    int64_t v1, v20;
    uint64_t v2, v6, v14, v18;
    int32_t v3, v5, v9, v13, v15, v19;
    struct s_1406297f0_32 *v4;
    uint32_t v7, v11, v23;
    void *v8, *v10;
    struct s_1406297f0_33 *v12;
    struct s_1406297f0_34 *v16;
    struct s_1406297f0_35 *v17;
    struct s_1406297f0_36 *v21;
    struct s_1406297f0_37 *v22;

    v1 = a3;
    if (a3 < (int32_t)a2->f0x8_32) {
        v2 = v1 << 3;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(v2 + a2->f0x0_64);
            v5 = a1->f0x138_32;
            if (v5 == 0) goto continue_b12;
            v6 = a1->f0x130_64;
            v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 296 : 0) | v6) + ((((int64_t)v5 - 1) & (int32_t)(uint64_t)v4) << 2));
            if (v7 == -1) goto continue_b12;
            v8 = (void *)a1->f0xf0_64;
            v9 = v7;
            for (;;) {
                v10 = v8 + (int64_t)v9 * 24;
                if (*(uint64_u *)v10 == (uint64_t)v4) break;
                v11 = *(uint32_u *)(v10 + 16);
                if (v11 == -1) goto continue_b12;
                v9 = v11;
            }
            if (v10 == NULL) goto continue_b12;
            v12 = *(ptr_u *)(v10 + 8);
            if (v12 == NULL) goto continue_b12;
            v12->f0x30_32 = a1->f0x158_32;
            if (v4->f0x20_f32 > 0.0001f) {
                v12->f0x34_32 = a1->f0x158_32;
            }
        continue_b12:
            v13 = v3 + 1;
            v2 = v2 + 8;
            v3 = v13;
        } while (v3 < (int32_t)a2->f0x8_32);
    }
    if ((int32_t)a1->f0xd8_32 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + a1->f0xd0_64);
            v17 = (struct s_1406297f0_35 *)v16->f0x10_64;
            if (v17 == NULL) goto continue_b20;
            v18 = a1->f0x158_64;
            if ((uint64_t)(int32_t)v16->f0x30_32 == v18) {
                if ((uint64_t)(int32_t)(v16->f0x34_32 + 60) >= v18 && v17->f0x48_32 == 0) goto continue_b20;
            }
            VCALL(v16, 4)(v16, v18, v17) /* likely */;
        continue_b20:
            v19 = v15 + 1;
            v14 = v14 + 8;
            v15 = v19;
        } while (v15 < (int32_t)a1->f0xd8_32);
    }
    if (a3 < 1) {
        return;
    }
    v20 = 0;
    do {
        v21 = *(ptr_u *)(a2->f0x0_64 + (v20 << 3));
        if (v21->f0x34_32 != 2) {
            v22 = (struct s_1406297f0_37 *)v21->f0x10_64;
            if (v22 == NULL || (v22->f0xc0_8 & 0x10) == 0) {
                v23 = 1;
                goto continue_b29;
            }
        }
        v23 = 0;
    continue_b29:
        v20 = v20 + 1;
        v21->f0x3c_32 = v23;
    } while (v20 < v1);
    return;
}
