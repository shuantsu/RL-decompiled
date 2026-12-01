/* sub_1411bff70 @ 0x1411bff70
 * source (likely, from 1 reporter call): ssl\d1_lib.c:381
 * contains code of (likely; no name: none is this function's alone): dtls1_check_timeout_num (ssl\d1_lib.c:381, in 2 functions)
 * 561 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bff77 __chkstk
 *   0x1411bff87 sub_1411bfe60
 *   0x1411bffc7 (indirect)
 *   0x1411c001e sub_14119c750
 *   0x1411c002d sub_14119c780
 *   0x1411c003f sub_1411e2570
 *   0x1411c006e sub_1411f1920
 *   0x1411c0086 sub_1411f1a40
 *   0x1411c009b sub_1411a0480
 *   0x1411c00d3 (indirect)
 *   0x1411c00fd sub_1411c0670
 *   0x1411c016c virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411c0182 sub_1411e2570
 * tail calls:
 *   sub_1411c7240
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b3b0 "ssl\\d1_lib.c"
 *   0x141f5b3c0 "dtls1_check_timeout_num"
 * interface:
 *   signature: i32@rax sub_1411bff70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bff70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bff70_0) == 1216, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bff70 sub_1411bff70 (561 bytes)
// likely: the result (heuristic)
int32_t sub_1411bff70(struct s_1411bff70_0 *a1)
{
    void *v1, *v3, *v10, *v13, *v15, *v17, *v18;
    uint64_t v2, v5, v6, v7, v8, v9, v11, v12, v16, v19;
    uint32_t v4, v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    __chkstk();
    if (sub_1411bfe60(a1, &shadow_1) == 0) {
        return 0;
    }
    if ((int32_t)shadow_1 > 0 || (int32_t)shadow_1_4 > 0) {
        return 0;
    }
    v1 = (void *)a1->f0x4b8_64;
    v2 = *(uint64_u *)(v1 + 512);
    v3 = v1 + 500;
    v4 = *(uint32_u *)v3;
    if (v2 == 0) {
        *(uint32_u *)v3 = v4 << 1;
        v5 = a1->f0x4b8_64 + 500;
        if (*(uint32_u *)v5 >= 0x3938701) {
            *(uint32_u *)v5 = 0x3938700;
        }
    } else {
        v6 = ((fn_t)v2)(a1, v4) /* likely */;
        *(uint32_u *)(a1->f0x4b8_64 + 500) = v6;
    }
    v7 = a1->f0x4b8_64 + 488;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    if (*(uint32_u *)(a1->f0x4b8_64 + 488) >= 3) {
        if (!((sub_14119c750(a1) >> 12) & 1)) {
            v8 = (int32_t)sub_1411e2570(sub_14119c780(a1), 47, 0, 0) /* likely */;
            v9 = a1->f0x4b8_64 + 304;
            if (v8 < *(uint64_u *)v9) {
                *(uint64_u *)v9 = v8;
            }
        }
    }
    v10 = (void *)a1->f0x4b8_64;
    if (*(uint32_u *)(v10 + 488) >= 13) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\d1_lib.c", 381, "dtls1_check_timeout_num");
        sub_1411a0480(a1, 0xffffffff, 312, 0);
        return 0xffffffff;
    }
    if (*(uint32_u *)(v10 + 492) == 0 && *(uint32_u *)(v10 + 496) == 0) {
        v11 = *(uint64_u *)(v10 + 512);
        if (v11 == 0) {
            *(uint32_u *)(v10 + 500) = 0xf4240;
        } else {
            v12 = ((fn_t)v11)(a1, 0) /* likely */;
            *(uint32_u *)(a1->f0x4b8_64 + 500) = v12;
        }
    }
    sub_1411c0670(a1->f0x4b8_64 + 492);
    v13 = (void *)a1->f0x4b8_64;
    v14 = *(uint32_u *)(v13 + 500);
    v15 = v13 + 492;
    *(uint32_u *)v15 = *(uint32_u *)v15 + v14 / 0xf4240;
    v16 = a1->f0x4b8_64 + 496;
    *(uint32_u *)v16 = *(uint32_u *)v16 + v14 % 0xf4240;
    v17 = (void *)a1->f0x4b8_64;
    if (*(int32_u *)(v17 + 496) >= 1000000) {
        v18 = v17 + 492;
        *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
        v19 = a1->f0x4b8_64 + 496;
        *(uint32_u *)v19 = *(uint32_u *)v19 + 0xfff0bdc0;
        v17 = (void *)a1->f0x4b8_64;
    }
    sub_1411e2570(AK__WriteBytesMem__Bytes(a1), 45, 0, v17 + 492) /* likely */;
    return sub_1411c7240(a1);
}
