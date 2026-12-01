/* sub_140cf7640 @ 0x140cf7640
 * 416 bytes, 26 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf766b sub_14038eaa0
 *   0x140cf7686 sub_1403a6150
 *   0x140cf76b0 sub_14038f780
 *   0x140cf76ff (indirect)
 *   0x140cf7744 sub_1403a6150
 *   0x140cf7768 sub_140ce2b40
 *   0x140cf779f (indirect)
 *   0x140cf77cd __security_check_cookie
 * structure: 16 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140cf7640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce2b40_2; /* likely: accessed elsewhere (types.h) */

struct s_140cf7640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403b9410_1 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140cf7640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_0) == 32, "");

struct s_140cf7640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_32) == 264, "");

struct s_140cf7640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140cf7640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_33) == 208, "");

struct s_140cf7640_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140cf7640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_34) == 144, "");

struct s_140cf7640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140cf7640_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140cf7640_35 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_35) == 156, "");

struct s_140cf7640_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_36) == 492, "");

struct s_140cf7640_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7640_37) == 8, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf7640 sub_140cf7640 (416 bytes)
// likely: that there is no result (heuristic)
void sub_140cf7640(struct s_140cf7640_0 *a1, void *a2, struct s_140ce2b40_2 *a3)
{
    void *v1;
    struct s_140cf7640_34 *v2;
    struct s_140cf7640_35 *v3;
    struct s_140cf7640_37 *v4;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[256];
    uint64_t local_48;

    sub_1403a6150(&local_158, *(uint64_u *)(sub_14038eaa0(local_148, a2) + 256), 0);
    v1 = (void *)local_48;
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v2 = *(ptr_u *)(a1->f0x18_64 + 200);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140cf7640_35 *)v2->f0x88_64;
    for (;;) {
        while (v3 != NULL) {
            if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) == 0) goto continue_140cf76f0;
            if (v3 == NULL) {
                return;
            }
            for (;;) {
                if (v3->f0x38_32 == -1) {
                    v4 = (struct s_140cf7640_37 *)sub_1403a6150(local_150, u"<uninitialized>", 1);
                } else {
                    v4 = (void *)v3 + 72;
                }
                if (v4->f0x0_64 == local_158) {
                    sub_140ce2b40(v3, (int32_t)v3->f0x98_32 + a1->f0x10_64, a3, a1->f0x8_64);
                }
                v3 = (struct s_140cf7640_35 *)v3->f0x60_64;
                if (v2 == NULL) goto L_b24;
                for (;;) {
                    while (v3 != NULL) {
                        if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) != 0) goto L_b24;
                        v3 = (struct s_140cf7640_35 *)v3->f0x60_64;
                    }
                    v2 = (struct s_140cf7640_34 *)VCALL(v2, 82)(v2) /* likely */;
                    if (v2 == NULL) break;
                    v3 = (struct s_140cf7640_35 *)v2->f0x88_64;
                }
            L_b24:
                if (v3 == NULL) {
                    return;
                }
            }
        continue_140cf76f0:
            v3 = (struct s_140cf7640_35 *)v3->f0x60_64;
        }
        v2 = (struct s_140cf7640_34 *)VCALL(v2, 82)(v2) /* likely */;
        if (v2 == NULL) break;
        v3 = (struct s_140cf7640_35 *)v2->f0x88_64;
    }
    return;
}
