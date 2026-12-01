/* sub_1413ec140 @ 0x1413ec140
 * 297 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec1e1 (indirect)
 *   0x1413ec205 (indirect)
 *   0x1413ec214 sub_1413751c0
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ec140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ec140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413ec140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec140_32) == 24, "");

struct s_1413ec140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ec140_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec140_33) == 56, "");

struct s_1413ec140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ec140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec140_34) == 56, "");

struct s_1413ec140_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec140_35) == 32, "");

struct s_1413ec140_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ec140_36) == 32, "");

// 0x1413ec140 sub_1413ec140 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ec140(void *a1, void *a2, uint64_t a3)
{
    struct s_1413ec140_32 *v1;
    uint64_t v2, v8;
    struct s_1413ec140_33 *v3;
    struct s_1413ec140_34 *v4, *v7;
    struct s_1413ec140_36 *v5;
    uint32_t v6;
    void *v9;
    struct s_1413ec140_35 *v10;

    v1 = (struct s_1413ec140_32 *)(*(uint64_u *)a1 + 16 + (a3 << 5));
    if (v1->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3) {
            v3 = *(ptr_u *)a2;
            v4 = (struct s_1413ec140_34 *)v1->f0x10_64;
            if ((void *)v4 == v3) {
                return v2;
            }
            v5 = (struct s_1413ec140_36 *)v3->f0x30_64;
            v6 = (*(uint32_u *)(v4->f0x30_64 + 28) | v4->f0x18_32) ^ (v5->f0x1c_32 | v3->f0x18_32);
            if ((v6 & 0x313) != 0) goto L_b13;
            if ((*(uint64_u *)(v3->f0x20_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) == 0) {
                VCALL(v5, 1)(v5, v6, v3) /* likely */;
            }
            v7 = (struct s_1413ec140_34 *)v1->f0x10_64;
            v8 = v7->f0x20_64 & 0xfffffffffffffffc;
            if ((*(uint64_u *)v8 & 0x7fffffffffffffff) != 0) {
                v9 = (void *)(v8 + 12);
            } else {
                v10 = (struct s_1413ec140_35 *)v7->f0x30_64;
                VCALL(v10, 1)(v10, /*out rax*/ &v9) /* likely */;
            }
            if ((uint32_t)sub_141373b20(v9) /* likely */ != 0) goto L_b13;
            return v2;
        }
    L_b13:
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_1413ec140_32 *)(*(uint64_u *)a1 + 16 + (v2 << 5));
    }
    return v2;
}
