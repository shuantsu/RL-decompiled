/* sub_140a7e9a0 @ 0x140a7e9a0
 * 333 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7ea32 (indirect)
 *   0x140a7ea49 (indirect)
 *   0x140a7ea92 memcpy (import)
 *   0x140a7eaab sub_1402d7bd0
 *   0x140a7ead6 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a7e9a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e9a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e9a0_0) == 16, "");

struct s_140a7e9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e9a0_32) == 16, "");

// 0x140a7e9a0 sub_140a7e9a0 (333 bytes)
// likely: the result (heuristic)
int32_t sub_140a7e9a0(struct s_140a7e9a0_0 *a1, void *a2)
{
    int32_t v1, v15, v16, v20;
    uint64_t v2, v3, v7, v9, v10, v17, v21;
    void *v4;
    uint32_t v5, v12, v13, v14, v18, v19;
    int64_t v6, v8;
    struct s_140a7e9a0_32 *v11;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)a2;
    v3 = 0;
    v4 = (void *)a1->f0x0_64;
    for (;;) {
        v5 = v3 + 1;
        if (*(uint64_u *)v4 == v2) break;
        if ((int32_t)v5 >= v1) {
            return 0;
        }
        v3 = v5;
        v4 = v4 + 16;
    }
    v6 = (uint32_t)v3;
    v7 = v6 << 4;
    v8 = (int32_t)v5;
    if (v6 < v8) {
        v9 = v7;
        v10 = v8 - v6;
        do {
            v11 = *(ptr_u *)(v9 + a1->f0x0_64 + 8);
            if (v11 == NULL) goto continue_b11;
            v12 = v11->f0x8_32;
            v11->f0x8_32 = v12 - 1;
            if (v12 != 1) goto continue_b11;
            VCALL(v11, 0)(v11) /* likely */;
            v13 = v11->f0xc_32;
            v11->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 1)(v11) /* likely */;
            }
        continue_b11:
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v14 = a1->f0x8_32;
    v15 = v14 - (uint32_t)v3 - 1;
    v16 = v15 > 0 ? 1 : v15;
    if (v16 != 0) {
        v17 = a1->f0x0_64;
        memcpy(v17 + v7, ((int64_t)(int32_t)(v14 - v16) << 4) + v17, (int64_t)v16 << 4) /* likely */;
    }
    v18 = a1->f0xc_32;
    v19 = a1->f0x8_32 - 1;
    a1->f0x8_32 = v19;
    v20 = (uint32_t)sub_1402d7bd0(v19, v18, 16);
    if ((uint32_t)v20 != a1->f0xc_32) {
        a1->f0xc_32 = v20;
        v21 = a1->f0x0_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
        }
    }
    return 1;
}
