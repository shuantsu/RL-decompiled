/* sub_140a34db0 @ 0x140a34db0
 * 393 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a34e48 sub_140a86c10
 *   0x140a34e6e (indirect)
 *   0x140a34e85 (indirect)
 *   0x140a34ed4 memcpy (import)
 *   0x140a34eeb sub_1402d7bd0
 *   0x140a34f12 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a34db0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a34db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34db0_0) == 16, "");

struct s_140a34db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34db0_32) == 12, "");

struct s_140a34db0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a34db0_33) == 16, "");

// 0x140a34db0 sub_140a34db0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140a34db0(struct s_140a34db0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v16, v18, v19;
    int32_t v2, v14, v15, v17;
    void *v7, *v8;
    struct s_140a34db0_32 *v9;
    struct s_140a34db0_33 *v10;
    uint32_t v11, v12, v13;
    uint8_t local_28[16];

    v1 = a2;
    v2 = v1 + a3;
    v3 = v1 * 160;
    if (a2 < v2) {
        v4 = v3;
        v5 = v2 - v1;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = *(ptr_u *)(v6 + 128);
            if (v7 != NULL) {
                *(uint128_u *)local_28 = 0;
                v8 = (void *)(v6 + 144);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                }
                *(uint64_u *)local_28 = *(uint64_u *)(v6 + 136);
                *(uint64_u *)&local_28[8] = *(uint64_u *)v8;
                sub_140a86c10(v7, local_28);
            }
            v10 = *(ptr_u *)(v6 + 144);
            if (v10 == NULL) goto continue_b10;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b10;
            VCALL(v10, 0)(v10) /* likely */;
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 1)(v10) /* likely */;
            }
        continue_b10:
            v4 = v4 + 160;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v13 = a1->f0x8_32;
    v14 = v13 - a2 - (uint32_t)a3;
    v15 = (int32_t)a3 <= v14 ? (uint32_t)a3 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = a1->f0x0_64;
        v17 = v13 - v15;
        memcpy(v16 + v3, (int64_t)v17 * 160 + v16, (int64_t)v15 * 160, (uint32_t)v17) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v18 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 160);
    if ((uint32_t)v18 != a1->f0xc_32) {
        a1->f0xc_32 = v18;
        v19 = a1->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 * 5) << 5, 8) /* likely */;
        }
    }
    return;
}
