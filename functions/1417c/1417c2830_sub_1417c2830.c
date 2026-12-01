/* sub_1417c2830 @ 0x1417c2830
 * 535 bytes, 21 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c2855 (indirect)
 *   0x1417c285e (indirect)
 *   0x1417c2883 (indirect)
 *   0x1417c28a1 (indirect)
 *   0x1417c28ba (indirect)
 *   0x1417c28e1 (indirect)
 *   0x1417c28fd (indirect)
 *   0x1417c2925 (indirect)
 *   0x1417c2941 (indirect)
 *   0x1417c2969 (indirect)
 *   0x1417c2985 (indirect)
 *   0x1417c29ad (indirect)
 *   0x1417c29c9 (indirect)
 *   0x1417c29f1 (indirect)
 *   0x1417c2a0d (indirect)
 *   0x1417c2a35 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207aa40 "Max actors"
 *   0x14207aa50 "Number of actors"
 *   0x14207aa68 "Max dynamic actors"
 *   0x14207aa80 "Number of dynamic actors"
 *   0x14207aaa0 "Max joints"
 *   0x14207aab0 "Number of joints"
 *   0x14207aac8 "Scene stats"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1417c2830(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c2830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_32) == 40, "");

struct s_1417c2830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_33) == 40, "");

struct s_1417c2830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_34) == 40, "");

struct s_1417c2830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_35) == 40, "");

struct s_1417c2830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_36) == 40, "");

struct s_1417c2830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_37) == 40, "");

struct s_1417c2830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_38) == 40, "");

struct s_1417c2830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2830_39) == 40, "");

// 0x1417c2830 sub_1417c2830 (535 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2830(void *a1, uint8_t a2)
{
    struct s_1417c2830_32 *v1;
    void *v2, *v4, *v6, *v9, *v11, *v13, *v15, *v17;
    struct s_1417c2830_33 *v3;
    struct s_1417c2830_34 *v5;
    uint64_t v7;
    struct s_1417c2830_35 *v8;
    struct s_1417c2830_36 *v10;
    struct s_1417c2830_37 *v12;
    struct s_1417c2830_38 *v14;
    struct s_1417c2830_39 *v16;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, a1, 0, "Scene stats", 4) /* likely */;
    }
    v5 = *(ptr_u *)&g_1425578c8;
    if (v5 == NULL) {
        __trap("bp");
    }
    v6 = (void *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
    v7 = a2;
    VCALL(v6, 17)(v6, a1, a1, v7, "Number of actors", 4) /* likely */;
    v8 = *(ptr_u *)&g_1425578c8;
    if (v8 == NULL) {
        __trap("bp");
    }
    v9 = (void *)VCALL(&v8->f0x20_64, 6)((void *)v8 + 32) /* likely */;
    VCALL(v9, 17)(v9, a1 + 4, a1, v7, "Max actors", 4) /* likely */;
    v10 = *(ptr_u *)&g_1425578c8;
    if (v10 == NULL) {
        __trap("bp");
    }
    v11 = (void *)VCALL(&v10->f0x20_64, 6)((void *)v10 + 32) /* likely */;
    VCALL(v11, 17)(v11, a1 + 8, a1, v7, "Number of dynamic actors", 4) /* likely */;
    v12 = *(ptr_u *)&g_1425578c8;
    if (v12 == NULL) {
        __trap("bp");
    }
    v13 = (void *)VCALL(&v12->f0x20_64, 6)((void *)v12 + 32) /* likely */;
    VCALL(v13, 17)(v13, a1 + 12, a1, v7, "Max dynamic actors", 4) /* likely */;
    v14 = *(ptr_u *)&g_1425578c8;
    if (v14 == NULL) {
        __trap("bp");
    }
    v15 = (void *)VCALL(&v14->f0x20_64, 6)((void *)v14 + 32) /* likely */;
    VCALL(v15, 17)(v15, a1 + 16, a1, v7, "Number of joints", 4) /* likely */;
    v16 = *(ptr_u *)&g_1425578c8;
    if (v16 == NULL) {
        __trap("bp");
    }
    v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
    VCALL(v17, 17)(v17, a1 + 20, a1, v7, "Max joints", 4) /* likely */;
    return;
}
