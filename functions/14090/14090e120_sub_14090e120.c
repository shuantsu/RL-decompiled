/* sub_14090e120 @ 0x14090e120
 * 222 bytes, 14 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090e164 sub_140601300
 *   0x14090e1be sub_14099d580
 *   0x14090e1c6 sub_1408f8f10
 *   0x14090e1e5 sub_1408e3140
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_14090e120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090e120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_14090e120_32 * */
    uint8_t _pad_0x278[72];
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e120_0) == 716, "");

struct s_14090e120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_14090e120_33 * */
    uint8_t _pad_0x2a0[588];
    uint32_t f0x4ec_32;
    uint8_t _pad_0x4f0[12];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e120_32) == 1280, "");

struct s_14090e120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14090e120_34 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e120_33) == 324, "");

struct s_14090e120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14090e120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090e120_34) == 136, "");

// 0x14090e120 sub_14090e120 (222 bytes)
// likely: that there is no result (heuristic)
void sub_14090e120(struct s_14090e120_0 *a1)
{
    struct s_14090e120_32 *v1, *v6;
    struct s_14090e120_33 *v2, *v5;
    uint64_t v3, v7;
    struct s_14090e120_34 *v4;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = (struct s_14090e120_32 *)a1->f0x270_64;
        if ((v1->f0x4fc_32 & 0x8000) != 0) {
            if (a1->f0x2c0_64 != 0) {
                v2 = (struct s_14090e120_33 *)v1->f0x298_64;
                if (v2 != NULL) {
                    v3 = sub_140601300();
                    if (v3 != 0) {
                        v4 = (struct s_14090e120_34 *)v2->f0x50_64;
                        if (v4 == NULL) goto L_b10;
                        while ((uint64_t)v4 != v3) {
                            v4 = (struct s_14090e120_34 *)v4->f0x80_64;
                            if (v4 == NULL) goto L_b10;
                        }
                    }
                    v5 = *(ptr_u *)(a1->f0x270_64 + 664);
                    v5->f0x130_64 = a1->f0x2c0_64;
                    v5->f0x140_32 = a1->f0x2c8_32;
                }
            L_b10:;
            }
        }
    }
    sub_14099d580(a1->f0x270_64);
    sub_1408f8f10(a1);
    v6 = (struct s_14090e120_32 *)a1->f0x270_64;
    if (v6 != NULL) {
        v6->f0x4ec_32 = v6->f0x4ec_32 | 1;
        sub_1408e3140(a1->f0x270_64);
        v7 = a1->f0x270_64 + 1260;
        *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffe;
    }
    return;
}
