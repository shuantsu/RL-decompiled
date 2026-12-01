/* sub_140b08b70 @ 0x140b08b70
 * 331 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b08bf8 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b08b70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b08b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08b70_0) == 156, "");

// 0x140b08b70 sub_140b08b70 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140b08b70(struct s_140b08b70_0 *a1)
{
    int32_t v1, v4, v6, v10, v15, v19, v20;
    void *v2, *v9, *v11, *v14, *v16;
    uint64_t v3, v8, v12, v18;
    uint32_t v5, v7, v13;
    uint16_t v17;

    if (a1->f0x98_32 == 0) {
        return;
    }
    v1 = a1->f0x58_32;
    if (v1 < 1) {
        v2 = (void *)a1 + 128;
    } else {
        v3 = 0;
        v4 = v1;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v3 + a1->f0x40_64);
            v8 = ((uint64_t)v7 << 4) + a1->f0x18_64;
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) {
                if (v4 <= (int32_t)(a1->f0x80_32 + v5)) {
                    v2 = (void *)a1 + 128;
                    goto continue_b13;
                }
                v10 = a1->f0x68_32;
                if (v10 < 1) {
                    v2 = (void *)a1 + 128;
                    goto continue_b13;
                }
                v11 = (void *)a1->f0x28_64;
                v12 = 0;
                v13 = 0;
                for (;;) {
                    v14 = v11 + (v12 << 3);
                    if (*(uint32_u *)v14 == v7) break;
                    v15 = v13 + 1;
                    if (v15 >= v10) {
                        v2 = (void *)a1 + 128;
                        goto continue_b13;
                    }
                    v12 = v12 + 1;
                    v13 = v15;
                }
                *(uint64_u *)v14 = *(uint64_u *)(v11 + ((int64_t)v10 << 3) - 8);
                a1->f0x68_32 = a1->f0x68_32 - 1;
                v2 = (void *)a1 + 128;
            } else {
                v16 = (void *)(v8 + 8);
                v17 = *(uint16_u *)v16;
                v18 = VCALL(v9, 3)(v9, v17, 0) /* likely */;
                *(uint16_u *)(a1->f0x18_64 + ((int64_t)(int32_t)v18 << 4) + 8) = v17;
                *(uint64_u *)v8 = 0;
                *(uint16_u *)v16 = 0xffff;
                v2 = (void *)a1 + 128;
            }
            v5 = v5 + 1;
        continue_b13:
            *(uint16_u *)(v8 + 10) = 0xffff;
            v19 = v6 + 1;
            v20 = a1->f0x58_32;
            v3 = v3 + 4;
            v4 = v20;
            v6 = v19;
        } while (v6 < v4);
    }
    *(uint32_u *)v2 = 0;
    a1->f0x58_32 = 0;
    return;
}
