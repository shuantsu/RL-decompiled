/* sub_1406bd010 @ 0x1406bd010
 * 298 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bd065 sub_1404dc7b0
 *   0x1406bd071 sub_1404e30e0
 *   0x1406bd098 sub_1403c39d0
 *   0x1406bd0c3 sub_1403963c0
 *   0x1406bd0f3 (indirect)
 *   0x1406bd105 sub_1404c9770
 *   0x1406bd11f sub_1403e43f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c5fde0 u"Failed to load special material '%s'"
 *   0x141c5fe30 u"The special material (%s) has not been marked with bUsedAsSp..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f57b8 g_1424f57b8 read|write 8
 * interface:
 *   signature: void sub_1406bd010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406bd010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd010_0) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406bd010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2008];
    uint32_t f0x7e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd010_32) == 2020, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406bd010 sub_1406bd010 (298 bytes)
// likely: that there is no result (heuristic)
void sub_1406bd010(struct s_1406bd010_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v6, v7;
    struct s_1406bd010_32 *v3, *v5;
    uint32_t v4;

    if (*(uint64_u *)a2 != 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a1->f0x0_64;
    }
    v2 = *(uint64_u *)&g_1424f57b8;
    if (v2 == 0) {
        *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
        sub_1404e30e0();
        v2 = *(uint64_u *)&g_1424f57b8;
    }
    v3 = (struct s_1406bd010_32 *)sub_1403c39d0(v2, 0, v1, 0, 0, 0, 1) /* likely */;
    *(ptr_u *)a2 = v3;
    if (v3 != NULL) {
        v4 = v3->f0x7e0_32;
        if (!((v4 >> 19) & 1) && a3 != 0) {
            v3->f0x7e0_32 = v4 | 0x80000;
            v5 = *(ptr_u *)a2;
            VCALL(v5, 58)(v5, 1, 0) /* likely */;
            sub_1404c9770(*(uint64_u *)a2, *(uint32_u *)&g_1422c2a40, 0);
            if (a1->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a1->f0x0_64;
            }
            sub_1403e43f0(0, u"The special material (%s) has not been marked with bUsedAsSpecialEngineMaterial.\nThis will prevent shader precompiling properly, so the flag has been set automatically.\nMake sure to save the package and distribute to everyone using this material.", v6) /* likely */;
        }
    } else {
        if (a1->f0x8_32 == (uint32_t)(uint64_t)v3) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to load special material '%s'", v7) /* likely */;
    }
    return;
}
