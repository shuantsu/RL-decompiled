/* sub_1407dab20 @ 0x1407dab20
 * 457 bytes, 30 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407dab78 sub_1406e8270
 *   0x1407daba3 sub_1406e8270
 *   0x1407dabfc sub_1407dab20
 *   0x1407dac6f sub_1407dab20
 *   0x1407dacb3 sub_1407ee980
 *   0x1407dacc7 sub_14079ac10
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407dab20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dab20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ee980_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1407dab20_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dab20_1) == 44, "");

struct s_1407dab20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dab20_0) == 32, "");

struct s_1407dab20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dab20_32) == 44, "");

struct s_1407ee980_0; /* likely: accessed elsewhere (types.h) */

// 0x1407dab20 sub_1407dab20 (457 bytes)
// likely: the result (heuristic)
int32_t sub_1407dab20(struct s_1407dab20_0 *a1, struct s_1407dab20_1 *a2)
{
    int32_t v1, v4;
    float v2, v5;
    uint16_t v3, v11, v14, v18;
    uint32_t v6, v7, v8, v9, v10, v12, v13;
    void *v15, *v16;
    uint64_t v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x18_32 == 0) {
        if ((uint32_t)sub_1406e8270(((uint64_t)a1->f0x1c_16 << 5) + *(uint64_u *)a2->f0x10_64, (void *)a2 + 32, &shadow_0) == 0) {
            v1 = 0xffffffff;
            v2 = 0.0f;
        } else {
            v1 = a1->f0x1c_16;
            v2 = as_f32(shadow_0);
        }
        if ((uint32_t)sub_1406e8270(((uint64_t)a1->f0x1e_16 << 5) + *(uint64_u *)a2->f0x10_64, (void *)a2 + 32, &shadow_0) != 0) {
            v3 = a1->f0x1e_16;
            if (v1 != -1) {
                v4 = v3;
                v5 = as_f32(shadow_0);
                goto L_b7;
            }
            v1 = v3;
            v2 = as_f32(shadow_0);
        }
        if (v1 == -1) {
            v4 = 0xffffffff;
            v5 = 0.0f;
            v6 = 0;
        } else {
            v4 = 0xffffffff;
            v5 = 0.0f;
        L_b7:
            if (v4 != -1 && v2 > v5) {
                v7 = as_u32(v5);
                v5 = v2;
                v2 = as_f32(v7);
                v8 = v4;
                v4 = v1;
                v1 = v8;
            }
            if (!(*(float_u *)(a2->f0x20_64 + 40) > v2)) {
                v6 = 0;
            } else {
                v6 = (uint32_t)sub_1407dab20(((int64_t)v1 << 5) + *(uint64_u *)a2->f0x10_64, a2) /* likely */;
            }
        }
        v9 = a2->f0x28_32 & 0x200;
        if (v4 == -1) {
            return v6;
        }
        if (*(float_u *)(a2->f0x20_64 + 40) > v5) {
            if (v6 != 0 && v9 != 0) {
                return v6;
            }
        } else if (v6 != 0) {
            return v6;
        }
        v10 = (uint32_t)sub_1407dab20(((int64_t)v4 << 5) + *(uint64_u *)a2->f0x10_64, a2) /* likely */ | v6;
        return v10;
    }
    v11 = a1->f0x1e_16;
    v12 = a2->f0x28_32 & 0x200;
    if (v11 >= a1->f0x1c_16 + (uint32_t)a1->f0x1e_16) {
        v13 = 0;
        return v13;
    }
    v13 = 0;
    v14 = v11;
    do {
        if (v13 != 0 && v12 != 0) break;
        v15 = (void *)(*(uint64_u *)a2->f0x18_64 + ((uint64_t)v14 << 3));
        v16 = v15 + 6;
        if ((uint32_t)sub_1407ee980(a2->f0x0_64, *(uint16_u *)v16) != 0) {
            sub_14079ac10(a2, v15, *(uint16_u *)v16, /*out rax*/ &v17);
            v13 = v13 | (uint32_t)v17;
        }
        v18 = v14 + 1;
        v14 = v18;
    } while (v14 < a1->f0x1c_16 + (uint32_t)a1->f0x1e_16);
    return v13;
}
