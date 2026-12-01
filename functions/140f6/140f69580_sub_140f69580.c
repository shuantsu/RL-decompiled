/* sub_140f69580 @ 0x140f69580
 * 281 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f695ce (indirect)
 *   0x140f6960d (indirect)
 *   0x140f69651 (indirect)
 *   0x140f69690 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516b20 g_142516b20 read 8
 *   0x142516e08 g_142516e08 read 8
 * interface:
 *   signature: void sub_140f69580(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f69580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* struct s_140f69580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69580_0) == 976, "");

struct s_140f69580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64; /* struct s_140f69580_33 * */
    uint64_t f0x800_64; /* struct s_140f69580_34 * */
    uint8_t _pad_0x808[432];
    uint64_t f0x9b8_64;
    uint32_t f0x9c0_32;
    uint64_t f0x9c4_64;
    uint32_t f0x9cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69580_32) == 2512, "");

struct s_140f69580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69580_33) == 608, "");

struct s_140f69580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69580_34) == 608, "");

// 0x140f69580 sub_140f69580 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140f69580(struct s_140f69580_0 *a1)
{
    struct s_140f69580_32 *v1, *v5, *v9, *v13;
    struct s_140f69580_33 *v2;
    uint64_t v3, v4, v6, v7, v11, v12, v14, v15;
    void *v8, *v16;
    struct s_140f69580_34 *v10;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_140f69580_32 *)a1->f0x3c8_64;
    v2 = (struct s_140f69580_33 *)v1->f0x7f8_64;
    if (v2 != NULL) {
        v3 = v1->f0x9b8_64;
        v4 = *(uint64_u *)&g_142516e08;
        local_10 = v1->f0x9c0_32;
        local_18 = v3;
        VCALL(&v2->f0x258_64, 4)((void *)v2 + 600, v4, &local_18) /* likely */;
        v5 = (struct s_140f69580_32 *)a1->f0x3c8_64;
        v6 = *(uint64_u *)&g_142516b20;
        v7 = v5->f0x9c4_64;
        v8 = (void *)(v5->f0x7f8_64 + 600);
        local_10 = v5->f0x9cc_32;
        local_18 = v7;
        VCALL(v8, 4)(v8, v6, &local_18) /* likely */;
        v9 = (struct s_140f69580_32 *)a1->f0x3c8_64;
        v10 = (struct s_140f69580_34 *)v9->f0x800_64;
        if (v10 != NULL) {
            v11 = v9->f0x9b8_64;
            v12 = *(uint64_u *)&g_142516e08;
            local_10 = v9->f0x9c0_32;
            local_18 = v11;
            VCALL(&v10->f0x258_64, 4)((void *)v10 + 600, v12, &local_18) /* likely */;
            v13 = (struct s_140f69580_32 *)a1->f0x3c8_64;
            v14 = *(uint64_u *)&g_142516b20;
            v15 = v13->f0x9c4_64;
            v16 = (void *)(v13->f0x800_64 + 600);
            local_10 = v13->f0x9cc_32;
            local_18 = v15;
            VCALL(v16, 4)(v16, v14, &local_18) /* likely */;
        }
    }
    return;
}
