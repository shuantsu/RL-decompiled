/* sub_14180e9d0 @ 0x14180e9d0
 * 418 bytes, 31 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ea58 sub_1417c0190
 *   0x14180eaf3 WaitForMultipleObjects (import)
 *   0x14180eb0a sub_141814330
 *   0x14180eb30 sub_1418130a0
 *   0x14180eb39 SetEvent (import)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180e9d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180df00_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_14180e9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e9d0_0) == 90, "");

struct s_14180e9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64; /* struct s_1418130a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e9d0_32) == 64, "");

struct s_1418130a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14180e9d0 sub_14180e9d0 (418 bytes)
// likely: the result (heuristic)
uint64_t sub_14180e9d0(struct s_14180e9d0_0 *a1)
{
    bool v1, v4, v15;
    uint32_t v2, v10, v13, v14;
    void *v3, *v6;
    uint64_t v5, v7, v11, v12, v16;
    struct s_14180e9d0_32 *v8, *v17;
    struct s_1418130a0_0 *v9, *v18;
    uint8_t local_448[32];
    uint8_t local_428[1024];
    uint8_t local_28[8];
    uint8_t local_20;

    local_20 = 1;
    *(uint64_u *)local_28 = 0;
    v1 = a1->f0x59_8 == 0;
    if (v1) {
        v2 = a1->f0x38_32;
    } else {
        v2 = (int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 3;
    }
    if (v1) {
        v3 = (void *)a1->f0x40_64;
    } else {
        v3 = (void *)a1->f0x0_64;
    }
    v4 = v2 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = v3;
        v7 = v2;
        v5 = 0;
        do {
            v8 = *(ptr_u *)v6;
            if (!f32_lessgreater(0.0f, v8->f0x34_f32)) goto continue_b17;
            v9 = (struct s_1418130a0_0 *)v8->f0x38_64;
            a1 = (struct s_14180e9d0_0 *)sub_1417c0190((void *)v9 + 88);
            if (v9 == NULL) {
                v5 = *(uint32_u *)local_28;
            } else {
                v10 = *(uint32_u *)local_28;
                if (v10 == 64) {
                    v5 = v10;
                    goto continue_b17;
                }
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = (uint64_t)local_448 + (v11 << 3);
                        if (*(uint64_u *)(v12 + 32) == (uint64_t)a1 || *(uint64_u *)(v12 + 544) == (uint64_t)v9) {
                            v5 = v10;
                            goto continue_b17;
                        }
                        v13 = (uint32_t)v11 + 1;
                        v11 = v13;
                    } while (v13 < v10);
                }
                *(ptr_u *)(local_448 + ((uint64_t)v10 << 3) + 32) = a1;
                a1 = (struct s_14180e9d0_0 *)(uint64_t)*(uint32_u *)local_28;
                *(ptr_u *)(local_448 + ((uint64_t)a1 << 3) + 544) = v9;
                v14 = *(uint32_u *)local_28 + 1;
                *(uint32_u *)local_28 = v14;
                v5 = v14;
            }
        continue_b17:
            v6 = v6 + 8;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    for (;;) {
        if ((uint32_t)v5 == 0) break;
        if (local_20 == 0) {
            a1 = (struct s_14180e9d0_0 *)WaitForMultipleObjects(v5, local_428, 1, 0) /* likely */;
            v15 = (uint32_t)(uint64_t)a1 == 0;
        } else {
            v15 = *(uint32_u *)&local_28[4] == (uint32_t)v5;
        }
        if (v15) {
            a1 = (struct s_14180e9d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v15);
            break;
        }
        a1 = (struct s_14180e9d0_0 *)sub_141814330(local_428, 0xffffffff) /* likely */;
        v5 = *(uint32_u *)local_28;
    }
    if (v4) {
        return (uint64_t)a1;
    }
    v16 = v2;
    do {
        v17 = *(ptr_u *)v3;
        if (f32_lessgreater(0.0f, v17->f0x34_f32)) {
            v18 = (struct s_1418130a0_0 *)v17->f0x38_64;
            sub_1418130a0(v18);
            a1 = (struct s_14180e9d0_0 *)SetEvent((void *)v18 + 88) /* likely */;
        }
        v3 = v3 + 8;
        v16 = v16 - 1;
    } while (v16 != 0);
    return (uint64_t)a1;
}
