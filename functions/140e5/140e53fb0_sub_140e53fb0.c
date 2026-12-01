/* sub_140e53fb0 @ 0x140e53fb0
 * 355 bytes, 33 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e540cd memmove (import)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e53fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e53fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e53fb0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53fb0_0) == 12, "");

struct s_140e53fb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53fb0_1) == 16, "");

struct s_140e53fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e53fb0_32) == 16, "");

// 0x140e53fb0 sub_140e53fb0 (355 bytes)
// likely: the result (heuristic)
int32_t sub_140e53fb0(struct s_140e53fb0_0 *a1, struct s_140e53fb0_1 *a2)
{
    int32_t v1, v8, v10, v18;
    struct s_140e53fb0_32 *v2;
    uint64_t v3, v4, v5, v6, v12, v14, v15, v16;
    uint32_t v7, v11, v17;
    int64_t v9;
    void *v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140e53fb0_32 *)a1->f0x0_64;
    v3 = v2->f0x0_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = v2->f0x8_64;
    }
    v5 = a2->f0x0_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = a2->f0x8_64;
    }
    if (v4 != v6 || v3 != v5) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v9 = v9 + 1;
        v11 = v8 + 1;
        v12 = a2->f0x0_64;
        v13 = (void *)((v9 << 4) + a1->f0x0_64);
        while (v9 < v1) {
            v14 = *(uint64_u *)v13;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v15 = *(uint64_u *)(v13 + 8);
            }
            if (v12 == 0) {
                v16 = 0;
            } else {
                v16 = a2->f0x8_64;
            }
            if (v15 != v16 || v14 != v12) {
                v17 = 1;
            } else {
                v17 = 0;
            }
            if (v7 != v17) break;
            v11 = v11 + 1;
            v9 = v9 + 1;
            v13 = v13 + 16;
        }
        v18 = v11 - v8;
        if (v7 == 0) goto continue_b31;
        if (v10 != v8) {
            memmove(((int64_t)v10 << 4) + a1->f0x0_64, ((int64_t)v8 << 4) + a1->f0x0_64, (int64_t)v18 << 4) /* likely */;
        }
        v10 = v10 + v18;
    continue_b31:
        v8 = v11;
        v7 = v7 ^ 1;
    } while (v9 < v1);
    a1->f0x8_32 = v10;
    return v1 - v10;
}
