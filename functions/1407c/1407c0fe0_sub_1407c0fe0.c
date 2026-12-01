/* sub_1407c0fe0 @ 0x1407c0fe0
 * 162 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c1024 sub_1407b3440
 *   0x1407c102c sub_14080a340
 *   0x1407c1046 sub_1407ec0e0
 *   0x1407c106b sub_1403963c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca0d10 u"CullSillyPolys removed %i polys."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1407c0fe0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407c0fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407c0fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0fe0_0) == 216, "");

struct s_1407c0fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c0fe0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407c0fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0fe0_32) == 24, "");

struct s_1407c0fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b3440_1 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0fe0_33) == 28, "");

struct s_1407b3440_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c0fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c0fe0_34) == 1396, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407c0fe0 sub_1407c0fe0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1407c0fe0(struct s_1407c0fe0_0 *a1)
{
    struct s_1407c0fe0_32 *v1;
    uint32_t v2;
    struct s_1407c0fe0_33 *v3;
    uint128_t v4;

    v1 = (struct s_1407c0fe0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CullSillyPolys removed %i polys.", v2) /* likely */;
        return v2;
    }
    v2 = 0;
    do {
        v3 = (struct s_1407c0fe0_33 *)v1->f0x0_64;
        v1 = (struct s_1407c0fe0_32 *)v1->f0x10_64;
        if ((int32_t)v3->f0x18_32 >= 3) {
            v4 = sub_1407b3440((void *)v3 + 16, v3->f0x0_64);
            if (!(*(float_u *)(sub_14080a340() + 1392) > as_f32((uint32_t)v4))) continue;
        }
        sub_1407ec0e0(a1, v3);
        v2 = v2 + 1;
    } while (v1 != NULL);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"CullSillyPolys removed %i polys.", v2) /* likely */;
    return v2;
}
