/* sub_1412d9a90 @ 0x1412d9a90
 * 572 bytes, 22 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9aa4 __chkstk
 *   0x1412d9b97 (indirect)
 *   0x1412d9c52 (indirect)
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d9a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9a90_32) == 16, "");

struct s_1412d9a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d9a90_33) == 16, "");

// 0x1412d9a90 sub_1412d9a90 (572 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412d9a90(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v11, v12, v15, v20, v25;
    struct s_1412d9a90_33 *v2;
    struct s_1412d9a90_32 *v3;
    void *v4, *v7, *v16, *v21;
    uint32_t v5, v6, v8, v9, v10, v13, v17, v18, v19, v22, v23, v24, v26;
    bool v14;
    uint32_t local_48;

    v1 = a8;
    v2 = (struct s_1412d9a90_33 *)a5;
    v3 = (struct s_1412d9a90_32 *)a6;
    v4 = (void *)a7;
    __chkstk();
    v5 = *(uint32_u *)v4;
    local_48 = v5;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v6 = v5;
        while (a3 != 0) {
            a3 = a3 - 1;
            v7 = a1 + 1;
            *(uint8_t *)a2 = *(uint8_t *)((void *)v3 + v6) ^ *(uint8_t *)a1;
            a2 = a2 + 1;
            v8 = (v6 + 1) & 0xf;
            if (v8 == 0) {
                v6 = v8;
                a1 = v7;
                break;
            }
            v6 = v8;
            a1 = v7;
        }
        local_48 = v6;
        v5 = v6;
    }
    v9 = bswap32(v2->f0xc_32);
    if (a3 >= 16) {
        v10 = v9;
        do {
            v11 = a3 >> 4;
            v12 = v11 > 0x10000000 ? 0x10000000 : v11;
            v13 = v10 + (uint32_t)v12;
            v14 = v13 >= v12;
            v15 = v14 ? v12 : v12 - v13;
            v9 = v14 ? v13 : 0;
            ((fn_t)v1)(a1, a2, v15, a4, v2) /* likely */;
            v2->f0xc_32 = bswap32(v9);
            if (v9 != 0) goto continue_1412d9bf2;
            v16 = (void *)v2 + 12;
            v17 = 1;
            v18 = 12;
            do {
                v16 = v16 - 1;
                v19 = v17 + *(uint8_t *)v16;
                *(uint8_t *)v16 = v19;
                v17 = v19 >> 8;
                v18 = v18 - 1;
            } while (v18 != 0);
        continue_1412d9bf2:
            v20 = v15 << 4;
            a3 = a3 - v20;
            a2 = a2 + v20;
            a1 = a1 + v20;
            v10 = v9;
        } while (a3 > 15);
        v6 = v5;
    }
    if (a3 == 0) {
        *(uint32_u *)v4 = v6;
    } else {
        v3->f0x0_64 = 0;
        v3->f0x8_64 = 0;
        ((fn_t)v1)(v3, v3, 1, a4, v2) /* likely */;
        v2->f0xc_32 = bswap32(v9 + 1);
        if (v9 == -1) {
            v21 = (void *)v2 + 12;
            v22 = 1;
            v23 = 12;
            do {
                v21 = v21 - 1;
                v24 = v22 + *(uint8_t *)v21;
                *(uint8_t *)v21 = v24;
                v22 = v24 >> 8;
                v23 = v23 - 1;
            } while (v23 != 0);
        }
        do {
            v25 = v6;
            v26 = v6 + 1;
            *(uint8_t *)(a2 + v25) = *(uint8_t *)(a1 + v25) ^ *(uint8_t *)((void *)v3 + v25);
            v6 = v26;
            a3 = a3 - 1;
        } while (a3 != 0);
        *(uint32_u *)v4 = v26;
    }
    return;
}
