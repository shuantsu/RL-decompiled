/* sub_14155ddb0 @ 0x14155ddb0
 * 215 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155dddc (indirect)
 *   0x14155dde9 sub_141621d70
 *   0x14155ddfc class_142027670::class_142027670 (2)
 *   0x14155de54 sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_14155ddb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155ddb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14155ddb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ddb0_0) == 48, "");

struct s_14155ddb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155ddb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ddb0_32) == 136, "");

struct s_14155ddb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ddb0_33) == 72, "");

struct s_14155ddb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ddb0_34) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x14155ddb0 sub_14155ddb0 (215 bytes)
// likely: that there is no result (heuristic)
void sub_14155ddb0(struct s_14155ddb0_0 *a1, void *a2)
{
    struct s_14155ddb0_33 *v1;
    void *v2;
    struct s_1416134c0_1 *v3;
    struct class_142029dc8 *v4, *v5;
    uint32_t v6;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = (void *)v1->f0x40_64;
    v3 = *(ptr_u *)(VCALL(v2, 12)(v2, a2, v1) /* likely */ + 200);
    v4 = (struct class_142029dc8 *)sub_141621d70(v3);
    if (v4 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v4, v3);
        v4->vt = (void *)&g_142029dc8;
        v4->f0x40_64 = 0;
        v4->f0x48_64 = 0;
        v4->f0x50_64 = 0;
        v4->f0x58_64 = 0;
        v4->f0x60_64 = 0;
        v4->f0x68_64 = 0;
    }
    v5 = *(ptr_u *)a2;
    if (v4 == v5) {
        VCALL(a1, 36)(a1, v4, 2, 0) /* likely */; return;
    }
    if (v5 == NULL) {
        *(ptr_u *)a2 = v4;
        VCALL(a1, 36)(a1, v4, 2, 0) /* likely */; return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) == 0) {
        v6 = v5->f0x20_32;
        if ((v6 & 0x3fffff) != 0) {
            v5->f0x20_32 = v6 - 1;
            sub_141543270(v5);
        }
    } else {
        *(ptr_u *)a2 = (void *)v5 - 1;
    }
    *(ptr_u *)a2 = v4;
    VCALL(a1, 36)(a1, v4, 2, 0) /* likely */; return;
}
