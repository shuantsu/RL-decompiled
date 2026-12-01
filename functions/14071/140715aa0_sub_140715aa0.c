/* sub_140715aa0 @ 0x140715aa0
 * 225 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140715afd sub_140324c10
 *   0x140715b30 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c85320 slot 24, class_141c89928 slot 24
 * vtable slots:
 *   slot 24 of 0x141c85320 vtable_141c85320 [code]
 *   slot 24 of 0x141c89928 vtable_141c89928 [code]
 * interface:
 *   signature: void sub_140715aa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140715aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715aa0_0) == 268, "");

// 0x140715aa0 sub_140715aa0 (225 bytes)
void sub_140715aa0(struct s_140715aa0_0 *a1)
{
    uint64_t v1, v3, v7, v8, v12;
    int32_t v2, v5, v10, v13;
    void *v4, *v6, *v9, *v11;

    if ((int32_t)a1->f0xf0_32 < 1) {
        a1->f0x108_32 = a1->f0x108_32 | 1;
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0xe8_64 + v1;
        v4 = (void *)(v3 + 20);
        v5 = *(uint32_u *)v4;
        *(uint32_u *)(v3 + 16) = 0;
        if (v5 <= -1) {
            *(uint32_u *)v4 = 0;
            v6 = (void *)(v3 + 8);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                *(uint64_u *)v6 = sub_140324c10(v7, 0, 8) /* likely */;
            }
        }
        v8 = a1->f0xe8_64 + v1;
        v9 = (void *)(v8 + 36);
        v10 = *(uint32_u *)v9;
        *(uint32_u *)(v8 + 32) = 0;
        if (v10 > -1) goto continue_b8;
        *(uint32_u *)v9 = 0;
        v11 = (void *)(v8 + 24);
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            *(uint64_u *)v11 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    continue_b8:
        v13 = v2 + 1;
        v1 = v1 + 40;
        v2 = v13;
    } while (v2 < (int32_t)a1->f0xf0_32);
    a1->f0x108_32 = a1->f0x108_32 | 1;
    return;
}
