/* sub_1413eaeb0 @ 0x1413eaeb0
 * 445 bytes, 24 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eaecc (indirect)
 *   0x1413eaeda (indirect)
 *   0x1413eaf4c (indirect)
 *   0x1413eaf6f class_142011e78::class_142011e78
 *   0x1413eaf86 sub_14135f680
 *   0x1413eaf9e (indirect)
 *   0x1413eafb9 (indirect)
 *   0x1413eafdf (indirect)
 *   0x1413eb006 class_142011e78::class_142011e78
 *   0x1413eb01d sub_14135f680
 *   0x1413eb02d sub_14135f700
 *   0x1413eb045 sub_1413eed90
 *   0x1413eb04d sub_14135f700
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010140 "$IMECandidateListFont"
 * globals:
 *   0x142011e80 g_142011e80 addr|stored
 * interface:
 *   signature: void sub_1413eaeb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413eaeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413eaeb0_36 * */
    uint8_t _pad_0x28[69];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[154];
    uint64_t f0x108_64; /* struct s_1413eaeb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_0) == 272, "");

struct s_1413eaeb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413eaeb0_34 * */
    uint64_t f0x20_64; /* struct s_1413eaeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_1) == 40, "");

struct s_1413eaeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413eaeb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_32) == 64, "");

struct s_1413eaeb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_33) == 8, "");

struct s_1413eaeb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_34) == 32, "");

struct s_1413eaeb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1413eaeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_35) == 80, "");

struct s_1413eaeb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413eaeb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_36) == 24, "");

struct s_1413eaeb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_37) == 72, "");

struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413eaeb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413e7da0_2 * */
    uint64_t f0x38_64; /* struct s_1413eaeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eaeb0_38) == 64, "");

struct s_1413e7da0_2; /* likely: accessed elsewhere (types.h) */

// 0x1413eaeb0 sub_1413eaeb0 (445 bytes)
// likely: that there is no result (heuristic)
void sub_1413eaeb0(struct s_1413eaeb0_0 *a1, struct s_1413eaeb0_1 *a2)
{
    void *v1, *v2, *v10, *v13;
    struct s_1413eaeb0_32 *v3;
    struct s_1413eaeb0_33 *v4;
    struct s_1413eaeb0_34 *v5;
    struct s_1413eaeb0_35 *v6, *v12;
    uint32_t v7;
    uint64_t v8;
    struct s_1413eaeb0_38 *v9;
    struct class_142011e80 *v11;

    v1 = (void *)a1 + ((uint64_t)a1->f0x6d_8 << 2);
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    if ((uint8_t)VCALL(v2, 33)(v2, 9999) /* likely */ == 0) {
        return;
    }
    v3 = (struct s_1413eaeb0_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413eaeb0_33 *)v3->f0x38_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1413eaeb0_34 *)a2->f0x18_64;
    v6 = (struct s_1413eaeb0_35 *)a2->f0x20_64;
    v7 = v5->f0x1c_32;
    if ((~(uint8_t)(v7 >> 6) & 1) == 0) {
        v8 = VCALL(v5, 1)(v5) /* likely */;
        v9 = (struct s_1413eaeb0_38 *)VCALL(v4, 1)(v4, v8, v7, 0, 0) /* likely */;
        if (v9 == NULL) {
            return;
        }
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 64);
        v11 = (struct class_142011e80 *)VCALL(v10, 10)(v10, 64, 0) /* likely */;
        if (v11 != NULL) {
            v12 = (struct s_1413eaeb0_35 *)v9->f0x38_64;
            class_142011e78__ctor((struct class_142011e78 *)v11, 0, v9->f0x30_64, "$IMECandidateListFont", 0);
            v11->vt = (void *)&g_142011e80;
            if (v12 != NULL) {
                sub_14135f680(v12);
            }
            v11->f0x38_64 = (uint64_t)v12;
        }
        sub_14135f700(v9);
    } else {
        if (v6 != NULL) {
            v6 = (struct s_1413eaeb0_35 *)v6->f0x48_64;
        }
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + 64);
        v11 = (struct class_142011e80 *)VCALL(v13, 10)(v13, 64, 0) /* likely */;
        if (v11 != NULL) {
            class_142011e78__ctor((struct class_142011e78 *)v11, 0, a2->f0x18_64, "$IMECandidateListFont", 0);
            v11->vt = (void *)&g_142011e80;
            if (v6 != NULL) {
                sub_14135f680(v6);
            }
            v11->f0x38_64 = (uint64_t)v6;
        }
    }
    if (v11 != NULL) {
        sub_1413eed90(*(uint64_u *)(a1->f0x108_64 + 56), v11);
        sub_14135f700(v11);
    }
    return;
}
