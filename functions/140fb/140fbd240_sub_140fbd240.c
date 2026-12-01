/* sub_140fbd240 @ 0x140fbd240
 * 237 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbd2cb (indirect)
 *   0x140fbd2e6 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17a40 slot 20, class_141f1a790 slot 20, class_141f1e098 slot 20, class_141f1e3f0 slot 20, class_141f1e9d8 slot 20, class_141f1ed40 slot 20, class_141f1f0a0 slot 20, class_141f20220 slot 20
 * vtable slots:
 *   slot 20 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 20 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 20 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 20 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 20 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 20 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 20 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 20 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_140fbd240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbd240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140fbd240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd240_0) == 112, "");

struct s_140fbd240_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd240_1) == 9, "");

struct s_140fbd240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd240_32) == 217, "");

struct s_140fbd240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd240_33) == 128, "");

// 0x140fbd240 sub_140fbd240 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140fbd240(struct s_140fbd240_0 *a1, struct s_140fbd240_1 *a2)
{
    struct s_140fbd240_32 *v1;
    bool v2;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v7;
    void *v9, *v10;

    v1 = (struct s_140fbd240_32 *)a1->f0x68_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0xd8_8 = v1->f0xd8_8 | 4;
        v4 = v1->f0xc8_32;
        if (v4 == -1) {
            v3 = v4;
        } else {
            v5 = v4;
            do {
                v3 = v5 - 1;
                if (v5 == 0) break;
                v5 = v3;
            } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
        }
    }
    for (;;) {
        if ((uint32_t)v3 != -1) {
            v6 = (uint32_t)v3;
            if (a2->f0x8_8 != 0) {
                if (*(uint64_u *)(*(uint64_u *)(v1->f0xc0_64 + (v6 << 4)) + 120) != 0) {
                    v7 = v3;
                    goto L_b10;
                }
            }
            v8 = v6 << 4;
            v9 = *(ptr_u *)(v1->f0xc0_64 + v8);
            if ((uint8_t)VCALL(v9, 59)(v9, a2->f0x0_32) /* likely */ != 0) {
                v7 = v3;
            } else {
                v10 = *(ptr_u *)(v1->f0xc0_64 + v8);
                VCALL(v10, 20)(v10, a2) /* likely */;
                v7 = v3;
            }
            for (;;) {
            L_b10:
                v3 = v7 - 1;
                if (v7 == 0) break;
                if (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) != 0) goto continue_140fbd30a;
                v7 = v3;
            }
        }
        if (!v2) {
            v1->f0xd8_8 = v1->f0xd8_8 & 0xfb;
        }
        return;
    continue_140fbd30a:;
    }
}
