/* sub_14014f010 @ 0x14014f010
 * 468 bytes, 1 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14014f036 (indirect)
 *   0x14014f046 sub_1400a1ae0
 *   0x14014f05b (indirect)
 *   0x14014f064 sub_1400a1ae0
 *   0x14014f072 (indirect)
 *   0x14014f08a sub_1400a1ae0
 *   0x14014f09b (indirect)
 *   0x14014f0ab sub_1400a1ae0
 *   0x14014f0ca (indirect)
 *   0x14014f0d3 sub_1400a1ae0
 *   0x14014f0e1 (indirect)
 *   0x14014f0f4 sub_1400a1ae0
 *   0x14014f105 (indirect)
 *   0x14014f114 (indirect)
 *   0x14014f123 (indirect)
 *   0x14014f12c sub_1400a1ae0
 *   0x14014f13a (indirect)
 *   0x14014f146 sub_1400a1ae0
 *   0x14014f157 (indirect)
 *   0x14014f166 (indirect)
 *   0x14014f175 (indirect)
 *   0x14014f184 (indirect)
 *   0x14014f192 sub_1400a1ae0
 *   0x14014f1a2 (indirect)
 *   0x14014f1ae sub_1400a1ae0
 *   0x14014f1bc sub_1400b8da0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014f010(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14014f010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014f010_32) == 8, "");

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x14014f010 sub_14014f010 (468 bytes)
// likely: that there is no result (heuristic)
void sub_14014f010(void *a1)
{
    struct s_14014f010_32 *v1, *v6, *v8, *v11, *v14, *v17, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29;
    void *v2, *v3, *v5, *v7, *v10, *v13, *v15, *v16, *v19;
    struct s_1400a1ae0_1 *v4;
    struct s_1400a1ae0_1 *v9;
    struct s_1400a1ae0_1 *v12;
    struct s_1400a1ae0_1 *v18;
    uint64_t v21, v22, v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)a1;
    v2 = a1 + 8;
    v3 = a1 + 56;
    local_48 = (uint64_t)v3;
    v4 = (struct s_1400a1ae0_1 *)VCALL(v1, 6)(v1, v3) /* likely */;
    v5 = a1 + 256;
    sub_1400a1ae0(v5, v4);
    v6 = *(ptr_u *)a1;
    v7 = a1 + 104;
    sub_1400a1ae0(v7, VCALL(v6, 15)(v6, v7, v5) /* likely */);
    v8 = *(ptr_u *)a1;
    v9 = (struct s_1400a1ae0_1 *)VCALL(v8, 17)(v8, v5) /* likely */;
    v10 = a1 + 304;
    local_50 = (uint64_t)v10;
    sub_1400a1ae0(v10, v9);
    v11 = *(ptr_u *)a1;
    v12 = (struct s_1400a1ae0_1 *)VCALL(v11, 15)(v11, v10, v2) /* likely */;
    v13 = a1 + 352;
    sub_1400a1ae0(v13, v12);
    v14 = *(ptr_u *)a1;
    v15 = a1 + 160;
    v16 = a1 + 208;
    sub_1400a1ae0(v16, VCALL(v14, 15)(v14, v16, v15) /* likely */);
    v17 = *(ptr_u *)a1;
    v18 = (struct s_1400a1ae0_1 *)VCALL(v17, 17)(v17, v2) /* likely */;
    v19 = a1 + 400;
    sub_1400a1ae0(v19, v18);
    v20 = *(ptr_u *)a1;
    v21 = VCALL(v20, 6)(v20, v19) /* likely */;
    v22 = VCALL(v20, 3)(v20, v21, v19) /* likely */;
    sub_1400a1ae0(v19, VCALL(v20, 3)(v20, v22, v16) /* likely */);
    v23 = *(ptr_u *)a1;
    sub_1400a1ae0(v2, VCALL(v23, 17)(v23, v19) /* likely */);
    v24 = *(ptr_u *)a1;
    VCALL(v24, 9)(v24, v2, v13) /* likely */;
    v25 = *(ptr_u *)a1;
    VCALL(v25, 9)(v25, v2, v13) /* likely */;
    v26 = *(ptr_u *)a1;
    VCALL(v26, 9)(v26, v13, v2) /* likely */;
    v27 = *(ptr_u *)a1;
    sub_1400a1ae0(v3, VCALL(v27, 15)(v27, v19, v13) /* likely */);
    v28 = *(ptr_u *)a1;
    sub_1400a1ae0(v15, VCALL(v28, 17)(v28, v10) /* likely */);
    v29 = *(ptr_u *)a1;
    v30 = sub_1400b8da0(v29, v15);
    VCALL(v29, 9)(v29, v3, v30) /* likely */; return;
}
