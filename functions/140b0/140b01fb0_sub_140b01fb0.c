/* sub_140b01fb0 @ 0x140b01fb0
 * 391 bytes, 24 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02009 (indirect)
 *   0x140b020a2 memmove (import)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b01fb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b01fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[88];
    uint64_t f0x78_64; /* struct s_140b01fb0_32 * */
    uint8_t _pad_0x80[40];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01fb0_0) == 180, "");

struct s_140b01fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01fb0_32) == 104, "");

// 0x140b01fb0 sub_140b01fb0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140b01fb0(struct s_140b01fb0_0 *a1)
{
    uint64_t v1, v2, v12, v16, v17, v18;
    int32_t v3, v4, v6, v11, v15;
    uint32_t v5, v8, v9;
    int64_t v7;
    void *v10, *v13;
    struct s_140b01fb0_32 *v14;

    if (a1->f0xb0_32 == 0) {
        return;
    }
    do {
        v1 = (int32_t)a1->f0xb0_32;
        v2 = *(uint64_u *)(a1->f0xa8_64 + (v1 << 3) - 8);
        VCALL(v2, 2)(v2, v1) /* likely */;
        v3 = a1->f0xb0_32;
        if (v3 == 0) {
            v4 = v3;
            v5 = v3;
        } else {
            v6 = 0;
            v7 = 0;
            v8 = *(uint64_u *)a1->f0xa8_64 != v2;
            v4 = 0;
            do {
                v7 = v7 + 1;
                v9 = v6 + 1;
                v10 = (void *)(a1->f0xa8_64 + (v7 << 3));
                while (v7 < v3) {
                    if (v8 != (*(uint64_u *)v10 != v2)) break;
                    v9 = v9 + 1;
                    v7 = v7 + 1;
                    v10 = v10 + 8;
                }
                v11 = v9 - v6;
                if (v8 == 0) goto continue_b12;
                if (v4 != v6) {
                    v12 = a1->f0xa8_64;
                    memmove(v12 + ((int64_t)v4 << 3), v12 + ((int64_t)v6 << 3), (int64_t)v11 << 3) /* likely */;
                }
                v4 = v4 + v11;
            continue_b12:
                v6 = v9;
                v8 = v8 ^ 1;
            } while (v7 < v3);
            a1->f0xb0_32 = v4;
            v5 = v3;
        }
        if ((uint32_t)v4 == v5) continue;
        v13 = (void *)a1->f0x18_64;
        if (v13 == NULL) continue;
        v14 = (struct s_140b01fb0_32 *)a1->f0x78_64;
        v15 = v14->f0x64_32 + v14->f0x60_32;
        if (v15 < 1) continue;
        v16 = 0;
        v17 = v15;
        do {
            v18 = v16 + (uint64_t)v13;
            if (*(uint64_u *)v18 == v2) {
                *(uint64_u *)v18 = 0;
                v13 = (void *)a1->f0x18_64;
            }
            v16 = v16 + 16;
            v17 = v17 - 1;
        } while (v17 != 0);
    } while (a1->f0xb0_32 != 0);
    return;
}
