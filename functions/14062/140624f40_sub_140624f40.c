/* sub_140624f40 @ 0x140624f40
 * 362 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140624f67 sub_140612880
 *   0x140624fe1 sub_1403c4d50
 *   0x140625054 sub_140624f40
 *   0x14062507a sub_1403963c0
 *   0x14062508f sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3dc70 u"Sound class '%s' does not exist"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140624f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140624f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624f40_1) == 28, "");

struct s_140624f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[56];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624f40_0) == 428, "");

struct s_140624f40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624f40_32) == 20, "");

struct s_140624f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624f40_33) == 12, "");

struct s_140624f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624f40_34) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140624f40 sub_140624f40 (362 bytes)
// likely: the result (heuristic)
uint64_t sub_140624f40(struct s_140624f40_0 *a1, struct s_140624f40_1 *a2, void *a3)
{
    struct s_140624f40_32 *v1;
    uint64_t v2, v4, v8, v12, v16, v17;
    int32_t v3, v7, v11, v13;
    uint32_t v5, v14;
    void *v6, *v9;
    struct s_140624f40_34 *v10;
    struct s_140624f40_33 *v15;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_140624f40_32 *)sub_140612880((void *)a1 + 592, *(uint64_u *)a3);
    v2 = *(uint64_u *)a3;
    v3 = a1->f0x1a8_32;
    if (v3 != 0) {
        v4 = a1->f0x1a0_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 408 : 0) | v4) + ((((int64_t)v3 - 1) & (int32_t)v2) << 2));
        v6 = (void *)a1->f0x160_64;
        v7 = v5;
        while (v7 != -1) {
            v8 = v7;
            v9 = v6 + v8 * 24;
            if (*(uint64_u *)v9 != v2) goto continue_140624fd0;
            if (v9 == NULL) break;
            v10 = *(ptr_u *)(v9 + 8);
            if (v10 == NULL || v1 == NULL) break;
            v1->f0x0_f32 = a2->f0xc_f32 * v1->f0x0_f32;
            v1->f0x4_f32 = a2->f0x10_f32 * v1->f0x4_f32;
            v1->f0x10_f32 = a2->f0x18_f32 * v1->f0x10_f32;
            if ((int32_t)v10->f0x88_32 < 1) {
                return v8 * 3;
            }
            v11 = 0;
            do {
                v12 = sub_140624f40(a1, a2, v10->f0x80_64 + ((int64_t)v11 << 3)) /* likely */;
                v13 = v11 + 1;
                v11 = v13;
            } while (v11 < (int32_t)v10->f0x88_32);
            return v12;
        continue_140624fd0:
            v14 = *(uint32_u *)(v9 + 16);
            v7 = v14;
        }
    }
    v15 = (struct s_140624f40_33 *)sub_1403c4d50((void *)a2 + 4, &local_18);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    v12 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Sound class '%s' does not exist", v16) /* likely */;
    local_10 = 0;
    v17 = local_18;
    if (v17 == 0) {
        return v12;
    }
    v12 = sub_140324820(v17) /* likely */;
    return v12;
}
