/* sub_1411e3050 @ 0x1411e3050
 * 113 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3057 __chkstk
 *   0x1411e3082 sub_1411e2570
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411e3050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1411e3050_33 * */
    uint64_t f0x50_64; /* struct s_1411e3050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3050_0) == 88, "");

struct s_1411e3050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3050_32) == 80, "");

struct s_1411e3050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3050_33) == 88, "");

// 0x1411e3050 sub_1411e3050 (113 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e3050(struct s_1411e3050_0 *a1)
{
    uint64_t v1;
    struct s_1411e3050_32 *v2;
    struct s_1411e3050_33 *v3;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x48_64;
    sub_1411e2570(a1, 7, 0, a1) /* likely */;
    v2 = (struct s_1411e3050_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        v2->f0x48_64 = a1->f0x48_64;
    }
    v3 = (struct s_1411e3050_33 *)a1->f0x48_64;
    if (v3 != NULL) {
        v3->f0x50_64 = a1->f0x50_64;
    }
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    return v1;
}
