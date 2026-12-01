/* sub_140920210 @ 0x140920210
 * 137 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092022b sub_140919df0
 *   0x14092023a (indirect)
 *   0x140920244 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140920210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140919df0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140920210_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920210_1) == 12, "");

struct s_140920210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1671 * */
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920210_0) == 72, "");

struct class_141ce8270; /* likely: a class, its layout is in types.h */

// 0x140920210 sub_140920210 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140920210(struct s_140920210_0 *a1, struct s_140920210_1 *a2)
{
    struct class_141ce8270 *v1, *v2;
    uint64_t v3, v6, v8;
    int32_t v4, v5;
    uint32_t v7;

    a1->f0x44_32 = a2->f0x8_32;
    sub_140919df0(a1, 1);
    v1 = (struct class_141ce8270 *)a1->f0x30_64;
    v1->vt->vf1__purecall(v1, a1->f0x44_32) /* likely */;
    v2 = (struct class_141ce8270 *)a1->f0x30_64;
    a1->f0x38_64 = v2->vt->vf3__purecall(v2) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v3 = v3 + 64;
            v5 = v4 + 1;
            v6 = a2->f0x0_64 + v3;
            v7 = *(uint32_u *)(v6 - 56);
            v8 = v4 * a1->f0x40_32 + a1->f0x38_64;
            *(uint64_u *)v8 = *(uint64_u *)(v6 - 64);
            *(uint32_u *)(v8 + 8) = v7;
            v4 = v5;
        } while (v4 < (int32_t)a2->f0x8_32);
    }
    return;
}
