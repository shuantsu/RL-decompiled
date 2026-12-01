/* sub_140fbcc50 @ 0x140fbcc50
 * 230 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbccee (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17a40 slot 23, class_141f1a790 slot 23, class_141f1e098 slot 23, class_141f1e3f0 slot 23, class_141f1e9d8 slot 23, class_141f1ed40 slot 23, class_141f1f0a0 slot 23, class_141f20220 slot 23, … (13 in all)
 * vtable slots:
 *   slot 23 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 23 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 23 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 23 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 23 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 23 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 23 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 23 of 0x141f20220 vtable_141f20220 [code]
 *   slot 23 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 23 of 0x141f22528 vtable_141f22528 [code]
 *   slot 23 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 23 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 23 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140fbcc50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbcc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140fbcc50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcc50_0) == 112, "");

struct s_140fbcc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcc50_32) == 217, "");

struct s_140fbcc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcc50_33) == 128, "");

// 0x140fbcc50 sub_140fbcc50 (230 bytes)
// likely: that there is no result (heuristic)
void sub_140fbcc50(struct s_140fbcc50_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_140fbcc50_32 *v1;
    bool v2;
    uint64_t v3, v6;
    uint32_t v4, v5, v7;
    void *v8;

    v1 = (struct s_140fbcc50_32 *)a1->f0x68_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0xd8_8 = v1->f0xd8_8 | 4;
        v4 = v1->f0xc8_32;
        if (v4 == -1) goto L_b12;
        v5 = v4;
        for (;;) {
            v3 = v5 - 1;
            if (v5 == 0) goto L_b12;
            if (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) != 0) break;
            v5 = v3;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == -1) break;
        v6 = (uint32_t)v3;
        if (a4 != 0) {
            if (*(uint64_u *)(*(uint64_u *)(v1->f0xc0_64 + (v6 << 4)) + 120) != 0) {
                v7 = v3;
                goto L_b9;
            }
        }
        v8 = *(ptr_u *)(v1->f0xc0_64 + (v6 << 4));
        VCALL(v8, 23)(v8, v6 << 1, a3, a4) /* likely */;
        v7 = v3;
        do {
        L_b9:
            v3 = v7 - 1;
            if (v7 == 0) goto L_b12;
            v7 = v3;
        } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
    }
L_b12:
    if (!v2) {
        v1->f0xd8_8 = v1->f0xd8_8 & 0xfb;
    }
    return;
}
