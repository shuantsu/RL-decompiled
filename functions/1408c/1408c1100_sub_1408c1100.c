/* sub_1408c1100 @ 0x1408c1100
 * 275 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c1119 (indirect)
 *   0x1408c113a sub_1405b6500
 *   0x1408c1146 sub_1405ba910
 *   0x1408c11a4 sub_140901c20
 *   0x1408c11b0 sub_140904f30
 *   0x1408c11ef sub_1403963c0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd4870 u"Unknown actor for head tracking track. Only support AI or Sk..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424ff9c8 g_1424ff9c8 read|write 8
 * interface:
 *   signature: i64@rax sub_1408c1100(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408c1100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408c1100_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64; /* struct s_1408c1100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c1100_0) == 648, "");

struct s_1408c1100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c1100_32) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408c1100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c1100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c1100_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c1100 sub_1408c1100 (275 bytes)
// likely: the result (heuristic)
void *sub_1408c1100(struct s_1408c1100_0 *a1)
{
    struct s_1408c1100_32 *v1;
    void *v2, *v4;
    struct s_1408c1100_33 *v3, *v5;

    if (a1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unknown actor for head tracking track. Only support AI or SkeletalMeshActorMAT") /* likely */;
        return NULL;
    }
    v1 = (struct s_1408c1100_32 *)VCALL(a1, 182)(a1) /* likely */;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_1424f7dd8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
            sub_1405ba910();
            v2 = *(ptr_u *)&g_1424f7dd8;
            if (v2 == NULL) {
                v1 = (struct s_1408c1100_32 *)a1->f0x280_64;
                goto L_b9;
            }
        }
        v3 = (struct s_1408c1100_33 *)a1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_1408c1100_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b9;
            }
            v1 = (struct s_1408c1100_32 *)a1->f0x280_64;
        }
    }
L_b9:
    if (v1 != NULL) {
        return (void *)v1->f0x438_64;
    }
    v4 = *(ptr_u *)&g_1424ff9c8;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424ff9c8 = sub_140901c20(u"Engine");
        sub_140904f30();
        v4 = *(ptr_u *)&g_1424ff9c8;
        if (v4 == NULL) {
            return (void *)a1->f0x270_64;
        }
    }
    v5 = (struct s_1408c1100_33 *)a1->f0x50_64;
    while (v5 != NULL) {
        if (v5 == v4) {
            return (void *)a1->f0x270_64;
        }
        v5 = (struct s_1408c1100_33 *)v5->f0x80_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Unknown actor for head tracking track. Only support AI or SkeletalMeshActorMAT") /* likely */;
    return NULL;
}
