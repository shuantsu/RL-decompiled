/* sub_1411a4150 @ 0x1411a4150
 * source (likely, from 3 reporter calls): ssl\ssl_ciph.c:964-986
 * contains code of (likely; no name: none is this function's alone): ssl_cipher_strength_sort (ssl\ssl_ciph.c:964)
 * 453 bytes, 32 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a4163 __chkstk
 *   0x1411a41b1 sub_1411e1a00
 *   0x1411a41be sub_1411f1920
 *   0x1411a41d6 sub_1411f1a40
 *   0x1411a41e7 sub_1411f1b40
 *   0x1411a42f8 sub_1411e1720
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59338 "ssl\\ssl_ciph.c"
 *   0x141f59348 "ssl_cipher_strength_sort"
 * interface:
 *   signature: i32@rax sub_1411a4150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a4150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a4150_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1411a4150_32 * */
    uint64_t f0x18_64; /* struct s_1411a4150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4150_32) == 32, "");

struct s_1411a4150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a4150_33) == 72, "");

// 0x1411a4150 sub_1411a4150 (453 bytes)
// likely: the result (heuristic)
int32_t sub_1411a4150(void *a1, void *a2)
{
    struct s_1411a4150_32 *v1, *v6, *v8, *v9, *v10, *v11, *v13, *v14, *v15;
    int32_t v2;
    uint64_t v3, v5;
    int64_t v4;
    void *v7;
    struct s_1411a4150_33 *v12;

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = 0;
    while (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            v3 = v1->f0x0_64 + 68;
            v2 = *(int32_u *)v3 > v2 ? *(uint32_u *)v3 : (uint32_t)v2;
        }
        v1 = (struct s_1411a4150_32 *)v1->f0x10_64;
    }
    v4 = v2;
    v5 = sub_1411e1a00((v4 << 2) + 4);
    if (v5 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_ciph.c", 964, "ssl_cipher_strength_sort");
        sub_1411f1b40((uint32_t)(v5 + 20), 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = *(ptr_u *)a1;
    while (v6 != NULL) {
        if (v6->f0x8_32 != 0) {
            v7 = (void *)(v5 + ((int64_t)*(int32_u *)(v6->f0x0_64 + 68) << 2));
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
        v6 = (struct s_1411a4150_32 *)v6->f0x10_64;
    }
    if (v2 < 0) {
        sub_1411e1720();
        return 1;
    }
    do {
        if (*(int32_u *)(v5 + (v4 << 2)) < 1) goto continue_b29;
        v8 = *(ptr_u *)a2;
        v9 = *(ptr_u *)a1;
        if (v8 != NULL) {
            v10 = v9;
            v11 = v8;
            for (;;) {
                if (v10 == NULL) {
                    v8 = v11;
                    break;
                }
                v12 = (struct s_1411a4150_33 *)v10->f0x0_64;
                v13 = (struct s_1411a4150_32 *)v10->f0x10_64;
                if ((v4 >= 0 && (uint32_t)v2 != v12->f0x44_32) || v10->f0x8_32 == 0 || v10 == v11) goto continue_b27;
                v14 = (struct s_1411a4150_32 *)v10->f0x18_64;
                if (v14 == NULL) {
                    v15 = v13;
                } else {
                    v14->f0x10_64 = (uint64_t)v13;
                    v15 = (struct s_1411a4150_32 *)v10->f0x10_64;
                }
                if (v15 != NULL) {
                    v15->f0x18_64 = v10->f0x18_64;
                }
                v11->f0x10_64 = (uint64_t)v10;
                v10->f0x18_64 = (uint64_t)v11;
                v10->f0x10_64 = 0;
                v9 = v10 != v9 ? v9 : v13;
                v11 = v10;
            continue_b27:
                if (v10 == v8) {
                    v8 = v11;
                    break;
                }
                v10 = v13;
            }
        }
        *(ptr_u *)a1 = v9;
        *(ptr_u *)a2 = v8;
    continue_b29:
        v4 = v4 - 1;
        v2 = v2 - 1;
    } while (v4 > -1);
    sub_1411e1720();
    return 1;
}
