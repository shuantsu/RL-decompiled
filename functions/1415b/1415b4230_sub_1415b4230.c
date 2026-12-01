/* sub_1415b4230 @ 0x1415b4230
 * 385 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b4281 (indirect)
 *   0x1415b429e (indirect)
 *   0x1415b4359 (indirect)
 * tail calls:
 *   sub_14154f7e0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415b4230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b4230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4230_0) == 288, "");

// 0x1415b4230 sub_1415b4230 (385 bytes)
// likely: that there is no result (heuristic)
void sub_1415b4230(struct s_1415b4230_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v15, v17, v18, v19, v21;
    void *v7, *v11, *v13, *v14, *v16, *v20;

    v1 = a1->f0x8_64;
    if (v1 > 31) {
        v2 = a1->f0x10_64;
        if (v1 != 32) {
            if (v1 < v2) {
                v3 = a1->f0x8_64;
                v4 = v3 + 1;
                v5 = a1->f0x118_64 + (v3 << 3);
                a1->f0x8_64 = v4;
                sub_14154f7e0(v5, a2); return;
            }
            v6 = a1->f0x118_64;
            a1->f0x10_64 = v2 << 1;
            v7 = *(ptr_u *)&g_14251f348;
            v8 = VCALL(v7, 11)(v7, v6, v2 << 4) /* likely */;
            v9 = a1->f0x8_64;
            v10 = a1->f0x10_64;
            a1->f0x118_64 = v8;
            if (v10 == v9) {
                v3 = a1->f0x8_64;
                v4 = v3 + 1;
                v5 = a1->f0x118_64 + (v3 << 3);
                a1->f0x8_64 = v4;
                sub_14154f7e0(v5, a2); return;
            }
            v11 = (void *)(v8 + (v9 << 3));
            v12 = v10 - v9;
            do {
                if (v11 != NULL) {
                    *(uint64_u *)v11 = 0;
                }
                v11 = v11 + 8;
                v12 = v12 - 1;
            } while (v12 != 0);
        } else {
            a1->f0x10_64 = v2 << 1;
            v13 = (void *)a1->f0x0_64;
            if (v13 == NULL) {
                v14 = *(ptr_u *)&g_14251f348;
                v15 = VCALL(v14, 14)(v14, a1, v2 << 4, 0) /* likely */;
            } else {
                v15 = VCALL(v13, 10)(v13, v2 << 4, 0) /* likely */;
            }
            a1->f0x118_64 = v15;
            v16 = (void *)a1 + 24;
            v17 = 2;
            do {
                *(uint128_u *)v15 = *(uint128_u *)v16;
                *(uint128_u *)(v15 + 16) = *(uint128_u *)(v16 + 16);
                *(uint128_u *)(v15 + 32) = *(uint128_u *)(v16 + 32);
                *(uint128_u *)(v15 + 48) = *(uint128_u *)(v16 + 48);
                *(uint128_u *)(v15 + 64) = *(uint128_u *)(v16 + 64);
                *(uint128_u *)(v15 + 80) = *(uint128_u *)(v16 + 80);
                *(uint128_u *)(v15 + 96) = *(uint128_u *)(v16 + 96);
                *(uint128_u *)(v15 + 112) = *(uint128_u *)(v16 + 112);
                v15 = v15 + 128;
                v16 = v16 + 128;
                v17 = v17 - 1;
            } while (v17 != 0);
            v18 = a1->f0x8_64;
            v19 = a1->f0x10_64;
            v20 = (void *)(a1->f0x118_64 + (v18 << 3));
            if (v19 == v18) {
                v3 = a1->f0x8_64;
                v4 = v3 + 1;
                v5 = a1->f0x118_64 + (v3 << 3);
                a1->f0x8_64 = v4;
                sub_14154f7e0(v5, a2); return;
            }
            v21 = v19 - v18;
            do {
                if (v20 != NULL) {
                    *(uint64_u *)v20 = 0;
                }
                v20 = v20 + 8;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        v3 = a1->f0x8_64;
        v4 = v3 + 1;
        v5 = a1->f0x118_64 + (v3 << 3);
    } else {
        v4 = v1 + 1;
        v5 = (uint64_t)a1 + 24 + (v1 << 3);
    }
    a1->f0x8_64 = v4;
    sub_14154f7e0(v5, a2); return;
}
