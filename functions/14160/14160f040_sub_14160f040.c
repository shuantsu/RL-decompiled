/* sub_14160f040 @ 0x14160f040
 * 264 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f0e5 sub_141617520
 *   0x14160f108 sub_141611ee0
 *   0x14160f12a sub_141617520
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160f040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14160f040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f040_1) == 16, "");

struct s_14160f040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f040_32) == 16, "");

struct s_14160f040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f040_33) == 32, "");

struct s_14160f040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f040_34) == 32, "");

// 0x14160f040 sub_14160f040 (264 bytes)
// likely: that there is no result (heuristic)
void sub_14160f040(void *a1, struct s_14160f040_1 *a2)
{
    struct s_14160f040_32 *v1, *v12;
    struct s_14160f040_33 *v2;
    void *v3, *v9;
    uint64_t v4, v6, v7, v8, v10, v13;
    struct s_14160f040_34 *v5, *v11;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14160f040_33 *)a2->f0x8_64;
    v3 = (void *)v1 + 16;
    v4 = v2->f0x1c_32 & 0xffffff & v1->f0x8_64;
    v5 = v3 + (v4 << 6);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            if (v5->f0x18_64 == (uint64_t)v2) {
                v8 = v5->f0x0_64;
                if (v4 != v6) {
                    *(uint64_u *)((void *)v1 + (v7 << 6) + 16) = v8;
                } else if (v8 != -1) {
                    v9 = (void *)v5 + 16;
                    v10 = (v8 << 6) + (uint64_t)v1;
                    sub_141617520(v9);
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    v11 = (struct s_14160f040_34 *)(v10 + 16);
                    v5->f0x0_64 = v11->f0x0_64;
                    v5->f0x8_64 = *(uint64_u *)(v10 + 24);
                    sub_141611ee0(v9, v10 + 32);
                    v5 = v11;
                }
                sub_141617520((void *)v5 + 16);
                v5->f0x0_64 = 0xfffffffffffffffe;
                v12 = *(ptr_u *)a1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = v3 + (v13 << 6);
        v7 = v6;
        v6 = v13;
    }
    return;
}
