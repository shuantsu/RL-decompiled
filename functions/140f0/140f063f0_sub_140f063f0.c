/* sub_140f063f0 @ 0x140f063f0
 * 381 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0642b sub_140d9fb90
 *   0x140f0644f sub_14094d1d0
 *   0x140f0646f sub_140d9e360
 *   0x140f0647b sub_140d9f120
 *   0x140f0648d sub_1403ada40
 *   0x140f064be sub_1403b9410
 *   0x140f064ed sub_1402d7bd0
 *   0x140f06515 sub_140324c10
 *   0x140f0655e sub_140d9b1b0
 *   0x140f06566 sub_140da8110
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32d10 u"AkAudio"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142510018 g_142510018 read|write 8
 * interface:
 *   signature: i64@rax sub_140f063f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f063f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f063f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f063f0_0) == 200, "");

struct s_140d9fb90_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f063f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f063f0_32) == 188, "");

struct s_140d9b1b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f063f0 sub_140f063f0 (381 bytes)
// likely: the result (heuristic)
void *sub_140f063f0(struct s_140f063f0_0 *a1)
{
    uint64_t v1, v10, v11;
    int32_t v2, v4, v7, v8, v9;
    struct s_140d9b1b0_0 *v3;
    struct s_1403b9410_1 *v5;
    struct s_1403b9410_0 *v6;

    if ((int32_t)a1->f0xc0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            if ((uint32_t)sub_140d9fb90(*(uint64_u *)(v1 + a1->f0xb8_64)) != 0) goto continue_140f06438;
            v3 = *(ptr_u *)(a1->f0xb8_64 + ((int64_t)v2 << 3));
            if (v3 == NULL) break;
            sub_140d9b1b0(v3);
            sub_140da8110(v3);
            return (void *)v3;
        continue_140f06438:
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0xc0_32);
    }
    v5 = (struct s_1403b9410_1 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v6 = *(ptr_u *)&g_142510018;
    if (v6 == NULL) {
        *(uint64_u *)&g_142510018 = sub_140d9e360(u"AkAudio");
        sub_140d9f120();
        v6 = *(ptr_u *)&g_142510018;
    }
    if ((uint64_t)v5 == 0xffffffffffffffff) {
        v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v3 = (struct s_140d9b1b0_0 *)sub_1403b9410(v6, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint32_u *)((void *)v3 + 184) = *(uint32_u *)((void *)v3 + 184) | 1;
    v7 = a1->f0xc0_32;
    v8 = a1->f0xc4_32;
    v9 = v7 + 1;
    a1->f0xc0_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        a1->f0xc4_32 = v10;
        v11 = a1->f0xb8_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xb8_64 + ((int64_t)v7 << 3)) = v3;
    return (void *)v3;
}
