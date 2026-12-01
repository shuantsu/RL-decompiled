/* sub_141646230 @ 0x141646230
 * 232 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646263 (indirect)
 *   0x141646277 class_142051de0::class_142051de0
 *   0x141646286 sub_14164fd80
 *   0x141646297 sub_14164faf0
 *   0x1416462cd sub_141543270
 *   0x1416462f0 sub_141543270
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141646230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141646230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[45];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646230_0) == 64, "");

struct s_141616d00_2; /* likely: accessed elsewhere (types.h) */

struct class_142051de0; /* likely: a class, its layout is in types.h */

struct s_141646230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646230_32) == 36, "");

// 0x141646230 sub_141646230 (232 bytes)
// likely: the result (heuristic)
void *sub_141646230(struct s_141646230_0 *a1, void *a2, void *a3, struct s_141616d00_2 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct class_142051de0 *v3;
    struct s_141646230_32 *v4;
    uint32_t v5, v6, v7;

    v1 = a5;
    a1->f0xa_8 = 1;
    v2 = (void *)a1->f0x38_64;
    v3 = (struct class_142051de0 *)VCALL(v2, 10)(v2, 248, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141646230_32 *)class_142051de0__ctor(v3, a1, a3, a4);
    }
    if ((uint8_t)sub_14164fd80(v4) != 0) {
        if ((uint8_t)sub_14164faf0(v4, v1) != 0) {
            a1->f0xa_8 = 0;
            *(ptr_u *)a2 = v4;
            if (v4 == NULL) {
                return a2;
            }
            v5 = v4->f0x20_32 + 1;
            v6 = v5 & 0x8fbfffff;
            v4->f0x20_32 = v6;
            if (((uint8_t)(uint64_t)v4 & 1) != 0 || (v5 & 0x3fffff) == 0) {
                return a2;
            }
            v4->f0x20_32 = v6 - 1;
            sub_141543270(v4);
            return a2;
        }
    }
    if (v4 != NULL && ((uint8_t)(uint64_t)v4 & 1) == 0) {
        v7 = v4->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v4->f0x20_32 = v7 - 1;
            sub_141543270(v4);
        }
    }
    a1->f0xa_8 = 0;
    *(uint64_u *)a2 = 0;
    return a2;
}
