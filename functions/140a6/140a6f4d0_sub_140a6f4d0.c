/* sub_140a6f4d0 @ 0x140a6f4d0
 * 466 bytes, 20 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f534 sub_1402d86e0
 *   0x140a6f57a sub_140a6f300
 *   0x140a6f5c8 sub_140324820
 *   0x140a6f5e4 sub_140324820
 *   0x140a6f618 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a6f632 DeleteCriticalSection (import)
 *   0x140a6f654 sub_140a6edb0
 *   0x140a6f660 sub_140a6eed0
 *   0x140a6f66c sub_140a6ee60
 *   0x140a6f67e sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 arg|stored
 *   0x141a68380 g_141a68380 stored
 * interface:
 *   signature: void sub_140a6f4d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a6f4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a6f4d0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[116];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f4d0_0) == 344, "");

struct s_140a6f4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f4d0_32) == 24036, "");

struct s_140a6f4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f4d0_33) == 28, "");

struct s_140a6f300_0; /* likely: accessed elsewhere (types.h) */

// 0x140a6f4d0 sub_140a6f4d0 (466 bytes)
// likely: that there is no result (heuristic)
void sub_140a6f4d0(struct s_140a6f4d0_0 *a1)
{
    struct s_140a6f4d0_32 *v1;
    int32_t v2, v10, v14, v15;
    uint64_t v3, v5, v7, v9, v11, v13, v16;
    uint32_t v4;
    void *v6, *v8, *v12;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = (struct s_140a6f4d0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        local_38 = (uint64_t)v1 + 0x5db8;
        local_30 = 0;
        local_2c = 1;
        local_28 = (uint64_t)v1 + 0x5dc8;
        local_20 = 0xffffffff;
        local_1c = 0;
        local_18 = 0;
        if (v1->f0x5de0_32 == 0) {
            v2 = 0;
        L_b3:
            if (v2 < 0 || v2 >= *(int32_u *)(local_28 + 24)) {
                if ((int32_t)a1->f0xc0_32 < 1) goto L_b17;
                v3 = 0;
                v4 = 0;
                for (;;) {
                    v5 = a1->f0xb8_64 + v3;
                    *(uint64_u *)(v5 + 312) = 0;
                    *(uint64_u *)(v5 + 288) = 0;
                    v6 = (void *)(v5 + 272);
                    v7 = *(uint64_u *)v6;
                    if (v7 != 0) {
                        sub_140324820(v7) /* likely */;
                        *(uint64_u *)v6 = 0;
                    }
                    *(uint64_u *)(v5 + 128) = 0;
                    v8 = (void *)(v5 + 112);
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        *(uint64_u *)v8 = 0;
                    }
                    v10 = v4 + 1;
                    if (v10 >= (int32_t)a1->f0xc0_32) goto L_b17;
                    v3 = v3 + 320;
                    v4 = v10;
                }
            }
            if (v2 < (int32_t)a1->f0xb0_32) {
                v11 = (int64_t)v2 * 48 + a1->f0xa8_64;
                v12 = (void *)(v11 + 8);
                if (*(int32_u *)v12 >= 1) {
                    v13 = 0;
                    v14 = 0;
                    do {
                        sub_140a6f300(*(uint64_u *)(v13 + *(uint64_u *)v11));
                        v15 = v14 + 1;
                        v13 = v13 + 16;
                        v14 = v15;
                    } while (v14 < *(int32_u *)v12);
                }
            }
            local_20 = local_20 & ~local_2c;
        }
        sub_1402d86e0(&local_30);
        v2 = local_1c;
        goto L_b3;
    }
L_b17:
    eh_vector_destructor_iterator((void *)a1 + 392, 1032, 32, class_141a62110__ctor_10);
    a1->f0x150_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)a1 + 344) /* likely */;
    a1->f0x150_64 = (uint64_t)&g_141a68378;
    a1->f0x138_64 = 0;
    sub_140a6edb0((void *)a1 + 184);
    sub_140a6eed0((void *)a1 + 168);
    sub_140a6ee60((void *)a1 + 152);
    a1->f0x10_64 = 0;
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
