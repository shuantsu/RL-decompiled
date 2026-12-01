/* sub_140ba0680 @ 0x140ba0680
 * 376 bytes, 13 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba06a1 (indirect)
 *   0x140ba070c sub_140396550
 *   0x140ba072b sub_1403ada40
 *   0x140ba0757 sub_1403b9410
 *   0x140ba0775 (indirect)
 *   0x140ba07a3 sub_1402d7bd0
 *   0x140ba07cb sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d65490 u"WARNING! Failed to create network channel for actor.  Out of..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142509e30 g_142509e30 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140ba0680(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba0680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[45280];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
    uint32_t f0xb0f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba0680_0) == 45304, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140ba0680 sub_140ba0680 (376 bytes)
// likely: the result (heuristic)
void *sub_140ba0680(struct s_140ba0680_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v3;
    void *v2, *v6;
    struct s_1403b9410_0 *v4;
    struct s_1403b9410_1 *v5;
    int32_t v7, v8, v9;
    uint64_t v10, v11;

    VCALL(a1, 83)(a1) /* likely */;
    if (a4 != -1) {
        v1 = a4;
    } else {
        v1 = a2 == 4 ? 1 : (uint32_t)(a2 != 1);
        v2 = (void *)a1 + 4296 + (v1 << 3);
        v3 = v1;
        while (*(uint64_u *)v2 != 0) {
            v1 = (uint32_t)v1 + 1;
            v3 = v3 + 1;
            if (v3 >= 2048) break;
            v2 = v2 + 8;
        }
        if ((uint32_t)v1 == 2048) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"WARNING! Failed to create network channel for actor.  Out of channels!! (%i max).", (uint32_t)v1) /* likely */;
            return NULL;
        }
    }
    v4 = *(ptr_u *)(g_142509e30 + ((int64_t)a2 << 3));
    v5 = (struct s_1403b9410_1 *)sub_1403ada40();
    v6 = (void *)sub_1403b9410(v4, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v6, 78)(v6, a1, (uint32_t)v1, a3) /* likely */;
    *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)v1 << 3) + 4296) = v6;
    v7 = a1->f0xb0f0_32;
    v8 = a1->f0xb0f4_32;
    v9 = v7 + 1;
    a1->f0xb0f0_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
        a1->f0xb0f4_32 = v10;
        v11 = a1->f0xb0e8_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0xb0e8_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xb0e8_64 + ((int64_t)v7 << 3)) = v6;
    return v6;
}
