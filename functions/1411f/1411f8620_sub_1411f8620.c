/* sub_1411f8620 @ 0x1411f8620
 * 111 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8625 __chkstk
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411f8620(i64 a0@rcx)  [parameters likely, at least these (a tail call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f8620_34 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1411f8620_32 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8620_0) == 64, "");

struct s_1411f8620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1411f8620_33 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8620_32) == 56, "");

struct s_1411f8620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1411f8620_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8620_33) == 224, "");

struct s_1411f8620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8620_34) == 208, "");

// 0x1411f8620 sub_1411f8620 (111 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f8620(struct s_1411f8620_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    struct s_1411f8620_32 *v1;
    uint64_t v2;
    struct s_1411f8620_34 *v3;

    __chkstk();
    v1 = (struct s_1411f8620_32 *)a1->f0x28_64;
    if (v1 != NULL && ((v1->f0x0_32 - 128) & 0xffffff7f) == 0) {
        v2 = v1->f0x30_64;
        if (v2 != 0) {
            v1 = *(ptr_u *)(v1->f0x28_64 + 216);
            if (v1 != NULL) {
                return ((fn_t)v1)(v2, rdx, v1) /* likely */;
            }
        }
    }
    v3 = (struct s_1411f8620_34 *)a1->f0x8_64;
    if (v3 == NULL || v3->f0xb8_64 == 0) {
        return 0;
    }
    return ((fn_t)v3->f0xc8_64)(a1->f0x38_64, rdx, v1) /* likely */;
}
