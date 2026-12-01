/* sub_1413ef250 @ 0x1413ef250
 * 280 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef26e sub_1413f0580
 *   0x1413ef2be sub_1413f0300
 *   0x1413ef306 sub_1413f0b60
 *   0x1413ef346 sub_1413f0b60
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ef250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef250_0) == 16, "");

struct s_1413f0300_1; /* likely: accessed elsewhere (types.h) */

struct s_1413ef250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef250_32) == 16, "");

struct s_1413ef250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413f0300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef250_33) == 24, "");

struct s_1413f0300_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ef250 sub_1413ef250 (280 bytes)
// likely: that there is no result (heuristic)
void sub_1413ef250(struct s_1413ef250_0 *a1, void *a2)
{
    void *v1, *v11, *v12;
    uint64_t v2, v4, v6, v7, v8, v9, v14;
    struct s_1413ef250_32 *v3, *v13;
    struct s_1413ef250_33 *v5, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = sub_1413f0580(shadow_0, *(uint64_u *)a2);
    v3 = *(ptr_u *)v1;
    v4 = v3->f0x8_64 & v2;
    v5 = (void *)v3 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            if ((uint8_t)sub_1413f0300(v5->f0x10_64, *(uint64_u *)a2) != 0) {
                if (v6 != a1->f0x8_64) break;
                v8 = v5->f0x0_64;
                if (v4 != v6) {
                    *(uint64_u *)(*(uint64_u *)v1 + v7 * 24 + 16) = v8;
                } else if (v8 != -1) {
                    v9 = *(uint64_u *)v1 + v8 * 24;
                    sub_1413f0b60(v5);
                    v10 = (struct s_1413ef250_33 *)(v9 + 16);
                    v5->f0x0_64 = v10->f0x0_64;
                    v5->f0x8_64 = *(uint64_u *)(v9 + 24);
                    v11 = (void *)(v9 + 32);
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                    }
                    v5->f0x10_64 = *(uint64_u *)v11;
                    a1->f0x8_64 = a1->f0x8_64 - 1;
                    v5 = v10;
                }
                sub_1413f0b60(v5);
                v13 = *(ptr_u *)v1;
                v13->f0x0_64 = v13->f0x0_64 - 1;
                break;
            }
        }
        v14 = v5->f0x0_64;
        if (v14 == -1) break;
        v5 = (struct s_1413ef250_33 *)(*(uint64_u *)v1 + ((v14 + ((v14 + 1) << 1)) << 3));
        v7 = v6;
        v6 = v14;
    }
    return;
}
