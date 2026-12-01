/* sub_140e1b170 @ 0x140e1b170
 * 567 bytes, 41 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1b1cd sub_140324c10
 *   0x140e1b215 sub_140e1b480
 *   0x140e1b24c sub_140324c10
 *   0x140e1b29d sub_140324c10
 *   0x140e1b2dc sub_140324c10
 *   0x140e1b326 sub_140324c10
 *   0x140e1b33b memcpy (import)
 *   0x140e1b376 sub_140324c10
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e52620 "\r\n"
 *   0x141e52728 "Content-Disposition: form-data; name=\""
 * globals:
 *   0x141e52750 g_141e52750 addr
 * interface:
 *   signature: void sub_140e1b170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1b170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e1b170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b170_0) == 16, "");

struct s_140e1b170_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b170_2) == 12, "");

// 0x140e1b170 sub_140e1b170 (567 bytes)
// likely: that there is no result (heuristic)
void sub_140e1b170(struct s_140e1b170_0 *a1, uint64_t a2, struct s_140e1b170_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v13;
    int32_t v2, v5, v7, v9, v10, v11, v14;
    uint64_t v3, v12;

    v1 = (void *)a1->f0x0_64;
    if ((void *)v1 != "Content-Disposition: form-data; name=\"") {
        v2 = a1->f0x8_32 + 38;
        if (v2 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v2;
            if (v1 != NULL || v2 >= 1) {
                v1 = (void *)sub_140324c10(v1, (uint32_t)v2, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v1;
            }
        }
        v3 = (int32_t)a1->f0x8_32 + (uint64_t)v1;
        *(uint64_u *)v3 = 0x2d746e65746e6f43;
        *(uint64_u *)((void *)v3 + 8) = 0x7469736f70736944;
        *(uint64_u *)(v3 + 16) = 0x726f66203a6e6f69;
        *(uint64_u *)((void *)(v3 + 16) + 8) = 0x203b617461642d6d;
        *(uint32_u *)(v3 + 32) = 0x656d616e;
        *(uint16_u *)(v3 + 36) = 8765;
        a1->f0x8_32 = a1->f0x8_32 + 38;
    }
    sub_140e1b480(a1, a2);
    v4 = (void *)a1->f0x0_64;
    if ((void *)v4 != &g_141e52750) {
        v5 = a1->f0x8_32 + 1;
        if (v5 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v5;
            if (v4 != NULL || v5 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)v5, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v4;
            }
        }
        *(uint8_t *)(v4 + (int32_t)a1->f0x8_32) = 34;
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    v6 = (void *)a1->f0x0_64;
    if ((void *)v6 != "\r\n") {
        v7 = a1->f0x8_32 + 2;
        if (v7 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v7;
            if (v6 != NULL || v7 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)v7, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v6;
            }
        }
        *(uint16_u *)(v6 + (int32_t)a1->f0x8_32) = 2573;
        a1->f0x8_32 = a1->f0x8_32 + 2;
    }
    v8 = (void *)a1->f0x0_64;
    if ((void *)v8 != "\r\n") {
        v9 = a1->f0x8_32 + 2;
        if (v9 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v9;
            if (v8 != NULL || v9 >= 1) {
                v8 = (void *)sub_140324c10(v8, (uint32_t)v9, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v8;
            }
        }
        *(uint16_u *)(v8 + (int32_t)a1->f0x8_32) = 2573;
        a1->f0x8_32 = a1->f0x8_32 + 2;
    }
    if ((void *)a1 != a3) {
        v10 = a3->f0x8_32;
        if (v10 >= 1) {
            v11 = a1->f0x8_32 + v10;
            if (v11 > (int32_t)a1->f0xc_32) {
                a1->f0xc_32 = v11;
                v12 = a1->f0x0_64;
                if (v12 != 0 || v11 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
                }
            }
            memcpy((int32_t)a1->f0x8_32 + a1->f0x0_64, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
            a1->f0x8_32 = a1->f0x8_32 + a3->f0x8_32;
        }
    }
    v13 = (void *)a1->f0x0_64;
    if ((void *)v13 == "\r\n") {
        return;
    }
    v14 = a1->f0x8_32 + 2;
    if (v14 > (int32_t)a1->f0xc_32) {
        a1->f0xc_32 = v14;
        if (v13 != NULL || v14 >= 1) {
            v13 = (void *)sub_140324c10(v13, (uint32_t)v14, 8) /* likely */;
            a1->f0x0_64 = (uint64_t)v13;
        }
    }
    *(uint16_u *)(v13 + (int32_t)a1->f0x8_32) = 2573;
    a1->f0x8_32 = a1->f0x8_32 + 2;
    return;
}
