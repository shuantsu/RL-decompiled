/* sub_140a96e10 @ 0x140a96e10
 * 401 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a96ee9 memmove (import)
 *   0x140a96f33 (indirect)
 *   0x140a96f4a (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a96e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a96e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96e10_0) == 12, "");

struct s_140a96e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96e10_32) == 16, "");

// 0x140a96e10 sub_140a96e10 (401 bytes)
// likely: the result (heuristic)
int32_t sub_140a96e10(struct s_140a96e10_0 *a1, void *a2)
{
    int32_t v1, v2, v5, v8, v12;
    int64_t v3, v9, v13;
    uint32_t v4, v6, v17, v18;
    uint64_t v7, v10, v14, v15;
    void *v11;
    struct s_140a96e10_32 *v16;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = *(uint64_u *)a1->f0x0_64 != *(uint64_u *)a2;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v2;
        v8 = v2 + 1;
        v9 = v3 + 1;
        if (v9 < v1) {
            v10 = *(uint64_u *)a2;
            v11 = (void *)((v9 << 4) + a1->f0x0_64);
            while (v4 == (*(uint64_u *)v11 != v10)) {
                v8 = v8 + 1;
                v9 = v9 + 1;
                if (v9 >= v1) break;
                v11 = v11 + 16;
            }
        }
        v12 = v8 - v2;
        if (v4 == 0) {
            v13 = v8;
            if (v3 >= v13) goto continue_b19;
            v14 = v3 << 4;
            v15 = v13 - v3;
            do {
                v16 = *(ptr_u *)(v14 + a1->f0x0_64 + 8);
                if (v16 == NULL) goto continue_b17;
                v17 = v16->f0x8_32;
                v16->f0x8_32 = v17 - 1;
                if (v17 != 1) goto continue_b17;
                VCALL(v16, 0)(v16) /* likely */;
                v18 = v16->f0xc_32;
                v16->f0xc_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v16, 1)(v16) /* likely */;
                }
            continue_b17:
                v14 = v14 + 16;
                v15 = v15 - 1;
            } while (v15 != 0);
            v5 = v6;
        } else {
            if (v5 != v2) {
                memmove(((int64_t)v5 << 4) + a1->f0x0_64, (v7 << 4) + a1->f0x0_64, (int64_t)v12 << 4, v7) /* likely */;
            }
            v6 = v5 + v12;
            v5 = v6;
        }
    continue_b19:
        v2 = v8;
        v3 = v9;
        v4 = v4 ^ 1;
    } while (v3 < v1);
    a1->f0x8_32 = v5;
    return v1 - v5;
}
