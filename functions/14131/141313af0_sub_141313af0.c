/* sub_141313af0 @ 0x141313af0
 * 483 bytes, 27 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313afb __chkstk
 *   0x141313b0e sub_1412054c0
 *   0x141313b15 sub_1412056b0
 *   0x141313b2f sub_141345590
 *   0x141313b59 sub_141345710
 *   0x141313b83 sub_141345710
 *   0x141313ba5 sub_1413457c0
 *   0x141313bcc sub_141345710
 *   0x141313bed sub_141345710
 *   0x141313c11 sub_141345890
 *   0x141313c26 sub_141345590
 *   0x141313c3f sub_1413457c0
 *   0x141313c58 sub_141205390
 *   0x141313c75 sub_141345890
 *   0x141313c86 sub_1413455e0
 *   0x141313c97 sub_1413455e0
 *   0x141313ca3 sub_141205320
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141313af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78, i32 a15@stack+0x80, i64 a16@stack+0x88)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 104 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141313af0 sub_141313af0 (483 bytes)
// likely: the result (heuristic)
int32_t sub_141313af0(struct s_1412051a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint32_t a16, uint64_t a17)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15;
    void *v2;
    uint32_t v9;

    v1 = a5;
    v2 = (void *)a17;
    v3 = a7;
    v4 = a6;
    v5 = a9;
    v6 = a8;
    v7 = a11;
    v8 = a10;
    v9 = a16;
    v10 = a13;
    v11 = a12;
    v12 = a15;
    v13 = a14;
    __chkstk();
    if (a2 == 0) {
        v14 = sub_1412056b0(a1);
    } else {
        v14 = sub_1412054c0(a1, a2, a3);
    }
    if ((uint32_t)v14 == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345590(a1, 0xffffffff) == 0) {
        return 0;
    }
    if (v13 != 0) {
        if ((uint32_t)sub_141345710(a1, 3, v13, v12) == 0) {
            return 0;
        }
    }
    if (v11 != 0) {
        if ((uint32_t)sub_141345710(a1, 2, v11, v10) == 0) {
            return 0;
        }
    }
    if (v9 != 0) {
        if ((uint32_t)sub_1413457c0(a1, 2, v9) == 0) {
            return 0;
        }
    }
    if (v8 != 0) {
        if ((uint32_t)sub_141345710(a1, 1, v8, v7) == 0) {
            return 0;
        }
    }
    if (v6 != 0) {
        if ((uint32_t)sub_141345710(a1, 0, v6, v5) == 0) {
            return 0;
        }
    }
    if (v4 != 0) {
        if ((uint32_t)sub_141345890(a1, 0xffffffff, v4, v3) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141345590(a1, 0xffffffff) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413457c0(a1, 0xffffffff, 1) == 0) {
        return 0;
    }
    if (v2 != NULL) {
        v15 = sub_141205390(a1);
        *(uint64_u *)v2 = v15;
        if (v15 == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141345890(a1, 0xffffffff, a4, v1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413455e0(a1, 0xffffffff) != 0) {
        if ((uint32_t)sub_1413455e0(a1, 0xffffffff) != 0) {
            if ((uint32_t)sub_141205320(a1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
