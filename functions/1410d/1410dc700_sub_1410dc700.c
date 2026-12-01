/* sub_1410dc700 @ 0x1410dc700
 * 414 bytes, 10 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dc7b0 (indirect)
 *   0x1410dc7e7 (indirect)
 *   0x1410dc824 (indirect)
 *   0x1410dc867 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410dc700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dc700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dc700_32) == 52, "");

// 0x1410dc700 sub_1410dc700 (414 bytes)
// likely: the result (heuristic)
uint64_t sub_1410dc700(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1410dc700_32 *v1;
    uint32_t v2, v7, v10;
    void *v3, *v5, *v9, *v13, *v20;
    uint64_t v4, v6, v8, v11, v12, v14, v15, v16, v17, v18, v19, v21;

    v1 = (struct s_1410dc700_32 *)a5;
    v2 = v1->f0x28_32;
    v3 = *(ptr_u *)((void *)v1 + (a4 != 0 ? (uint32_t)32 : 24));
    v4 = v2 & 1 ? a3 : a2;
    v5 = (void *)v1->f0x0_64;
    v6 = v2 & 1 ? a2 : a3;
    v7 = v1->f0x30_32;
    v8 = v1->f0x8_64;
    v9 = (void *)v1->f0x10_64;
    v10 = v7 != 1 ? v1->f0x2c_32 : v1->f0x2c_32 >> 1;
    if (a4 != 1 || v7 != a4) {
        v11 = ((fn_t)*(uint64_u *)v3)(v10, *(uint32_u *)v8, *(uint32_u *)v9, a1, *(uint64_u *)v5, v6) /* likely */;
        if (v2 >= 2) {
            v12 = 8;
            v13 = (void *)(v8 + 4);
            v14 = v2 - 1;
            for (;;) {
                ((fn_t)*(uint64_u *)(v3 + v12))(v10, *(uint32_u *)v13, *(uint32_u *)(v13 + ((uint64_t)v9 - v8)), v6, *(uint64_u *)(v5 + v12), v4) /* likely */;
                if (v14 != 1) {
                    v12 = v12 + 8;
                    v13 = v13 + 4;
                    v14 = v14 - 1;
                    v15 = v4;
                    v4 = v6;
                    v6 = v15;
                } else {
                    v11 = v6;
                    break;
                }
            }
        }
    } else {
        v16 = v2 - 1;
        v17 = v16 << 3;
        v18 = v16 << 2;
        v11 = ((fn_t)*(uint64_u *)(v3 + v17))(v10, *(uint32_u *)(v8 + v18), *(uint32_u *)(v9 + v18), a1, *(uint64_u *)(v5 + v17), v6) /* likely */;
        if (v2 != 1) {
            v19 = 0;
            v20 = (void *)v8;
            for (;;) {
                ((fn_t)*(uint64_u *)(v3 + v19))(v10, *(uint32_u *)v20, *(uint32_u *)(v20 + ((uint64_t)v9 - v8)), v6, *(uint64_u *)(v5 + v19), v4) /* likely */;
                if (v16 != 1) {
                    v19 = v19 + 8;
                    v20 = v20 + 4;
                    v16 = v16 - 1;
                    v21 = v4;
                    v4 = v6;
                    v6 = v21;
                } else {
                    break;
                }
            }
            v11 = v6;
        }
    }
    return v11;
}
