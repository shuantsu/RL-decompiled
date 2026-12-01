/* sub_140fe4360 @ 0x140fe4360
 * 639 bytes, 30 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe439a (indirect)
 *   0x140fe43b1 sub_140fe4620
 *   0x140fe4401 memcpy (import)
 *   0x140fe445d (indirect)
 *   0x140fe44e6 (indirect)
 *   0x140fe456e (indirect)
 *   0x140fe457f (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe4360(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4360_0) == 88, "");

// 0x140fe4360 sub_140fe4360 (639 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4360(struct s_140fe4360_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v22, v23, v25;
    uint64_t v2, v24, v26, v27, v28, v29;
    void *v3, *v9, *v13, *v16, *v20;
    bool v10, v21;
    int64_t v14, v19;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = a5;
    if (v1 == -1) {
        v2 = a3;
    } else {
        v3 = (void *)a1->f0x40_64;
        VCALL(v3, 13)(v3) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        sub_140fe4620(a1, v1);
        a2 = shadow_1;
        v2 = __clobbered_r8;
    }
    if ((uint32_t)a3 == 0) {
        v4 = 0;
        v5 = 1;
        *(uint32_u *)shadow_3 = v4;
        return v5;
    }
    v4 = 0;
    v6 = a3;
    v5 = 1;
    for (;;) {
        v7 = a1->f0x20_32;
        v8 = *(uint32_u *)((void *)a1 + ((uint64_t)v7 << 2) + 24);
        if (v8 == 0) {
            v9 = (void *)a1->f0x40_64;
            if (v9 == NULL) break;
            v10 = v7 == 0;
            if (*(uint32_u *)((void *)a1 + ((uint64_t)v10 << 2) + 24) == 0) {
                v11 = v7;
            } else {
                if ((uint32_t)VCALL(v9, 13)(v9, v9, v2, 8) /* likely */ != 1) {
                    v5 = 56;
                    *(uint32_u *)shadow_3 = v4;
                    return v5;
                }
                a1->f0x20_32 = v10;
                a1->f0x10_64 = *(uint64_u *)((void *)a1 + ((uint64_t)v10 << 3));
                v11 = v10;
                v2 = __clobbered_r8;
            }
            v12 = a1->f0x24_32;
            a5 = 0;
            if (v6 >= v12) {
                if (*(uint32_u *)((void *)a1 + ((uint64_t)v11 << 2) + 24) != 0) goto L_b24;
                v13 = (void *)a1->f0x40_64;
                v14 = v6 - v6 % a1->f0x30_32;
                v15 = (uint32_t)VCALL(v13, 6)(v13, v4 + shadow_1, v14, 1, a1->f0x4c_8, (float)v14 / a1->f0x48_f32, &a5) /* likely */;
                if (v15 != 1) {
                    v5 = 56;
                    *(uint32_u *)shadow_3 = v4;
                    return v5;
                }
                v16 = (void *)a1->f0x40_64;
                if ((uint32_t)VCALL(v16, 12)(v16) /* likely */ != v15) {
                    v5 = 56;
                    *(uint32_u *)shadow_3 = v4;
                    return v5;
                }
                v17 = a5;
                v18 = v17;
                v4 = v4 + v17;
                v6 = v6 - v17;
                v5 = v15;
            } else {
                v19 = v12 - v12 % a1->f0x30_32;
                v20 = (void *)a1->f0x40_64;
                v21 = v11 == 0;
                v22 = (uint32_t)VCALL(v20, 6)(v20, *(uint64_u *)((void *)a1 + (v21 ? (uint64_t)8 : 0)), v19, 0, a1->f0x4c_8, (float)v19 / a1->f0x48_f32, &a5) /* likely */;
                if (v22 != 1) {
                    v5 = 56;
                    *(uint32_u *)shadow_3 = v4;
                    return v5;
                }
                v23 = a5;
                if (v23 == 0) {
                    v2 = __clobbered_r8;
                    v5 = v22;
                    goto L_b24;
                }
                *(uint32_u *)((void *)a1 + (v21 ? (uint32_t)28 : 24)) = v23;
                v18 = v23;
                v5 = v22;
            }
            if (v18 != 0) {
                v2 = __clobbered_r8;
                goto L_b25;
            }
            v2 = __clobbered_r8;
        L_b24:
            if (*(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x20_32 << 2) + 24) == 0) break;
        } else {
            v24 = a1->f0x50_64;
            if (v24 == 0) {
                v24 = a1->f0x10_64;
            }
            v25 = v8 >= v6 ? v6 : v8;
            memcpy(v4 + a2, v24, v25, 8) /* likely */;
            v26 = a1->f0x50_64;
            if (v26 == 0) {
                v27 = a1->f0x20_32;
                a1->f0x10_64 = a1->f0x10_64 + v25;
                v28 = (uint64_t)a1 + (v27 << 2) + 24;
                *(uint32_u *)v28 = *(uint32_u *)v28 - v25;
                v4 = v4 + v25;
                v6 = v6 - v25;
                v2 = __clobbered_r8;
            } else {
                a1->f0x50_64 = v26 + v25;
                v29 = (uint64_t)a1 + ((uint64_t)a1->f0x20_32 << 2) + 24;
                *(uint32_u *)v29 = *(uint32_u *)v29 - v25;
                v4 = v4 + v25;
                v6 = v6 - v25;
                v2 = __clobbered_r8;
            }
        }
    L_b25:
        if (v4 >= (uint32_t)a3) break;
        a2 = shadow_1;
    }
    *(uint32_u *)shadow_3 = v4;
    return v5;
}
