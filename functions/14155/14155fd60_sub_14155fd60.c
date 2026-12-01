/* sub_14155fd60 @ 0x14155fd60
 * 227 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155fd9f (indirect)
 *   0x14155fdbd class_142029520::class_142029520
 *   0x14155fdd8 sub_141577d60
 *   0x14155fe23 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155fd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155fd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155fd60_32 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fd60_0) == 128, "");

struct s_14155fd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155fd60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fd60_32) == 136, "");

struct s_14155fd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fd60_33) == 64, "");

struct class_142029520; /* likely: a class, its layout is in types.h */

struct s_14155fd60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155fd60_34) == 36, "");

// 0x14155fd60 sub_14155fd60 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14155fd60(struct s_14155fd60_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14155fd60_32 *v1;
    void *v2;
    struct class_142029520 *v3;
    struct s_14155fd60_34 *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = (struct s_14155fd60_32 *)a1->f0x28_64;
    v2 = *(ptr_u *)(v1->f0x80_64 + 56);
    v3 = (struct class_142029520 *)VCALL(v2, 10)(v2, 96, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14155fd60_34 *)class_142029520__ctor(v3, v1, a2, a3, a4, a1);
    }
    sub_141577d60((void *)a1 + 112, (void *)a1 + 112, a1->f0x78_64 + 1);
    v5 = a1->f0x70_64 + ((a1->f0x78_64 - 1) << 3);
    if (v5 != 0) {
        *(ptr_u *)v5 = v4;
        if (v4 == NULL) {
            return;
        }
        v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
    }
    if (v4 == NULL || ((uint8_t)(uint64_t)v4 & 1) != 0) {
        return;
    }
    v6 = v4->f0x20_32;
    if ((v6 & 0x3fffff) == 0) {
        return;
    }
    v4->f0x20_32 = v6 - 1;
    sub_141543270(v4);
    return;
}
