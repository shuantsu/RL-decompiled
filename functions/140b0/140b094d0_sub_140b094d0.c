/* sub_140b094d0 @ 0x140b094d0
 * 434 bytes, 21 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0950c (indirect)
 *   0x140b09578 qsort (import)
 *   0x140b095a4 qsort (import)
 *   0x140b0960c (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b094d0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b094d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b094d0_0) == 180, "");

struct s_140b094d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b094d0_32) == 32, "");

// 0x140b094d0 sub_140b094d0 (434 bytes)
// likely: that there is no result (heuristic)
void sub_140b094d0(struct s_140b094d0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t v1, v12, v13, v14, v17;
    int32_t v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3, *v18;
    float v11, v20, v21, v22;
    struct s_140b094d0_32 *v15;
    uint32_t v16, v19;

    if ((int32_t)a1->f0xb0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0xa8_64);
            VCALL(v3, 1)(v3, rdx, a1->f0x98_32) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            rdx = __clobbered_rdx;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0xb0_32);
    }
    if (a1->f0x98_32 == 0) {
        return;
    }
    v5 = a1->f0x60_32;
    v6 = a1->f0x6c_32;
    if (v6 < v5) {
        v7 = v5 - v6;
        if (a1->f0x90_32 == 0) {
            qsort(a1->f0x88_64, (uint32_t)v5, 24, sub_140af68d0) /* likely */;
        }
        v8 = a1->f0x60_32;
        v9 = v7 << 1;
        v10 = (v8 - (v8 >> 31)) >> 1;
        qsort(a1->f0x88_64, (uint32_t)(v10 <= v9 ? v10 : v9), 24, sub_140af6900) /* likely */;
        if (v7 < 1) {
            v11 = 0.0f;
        } else {
            v12 = 0;
            v11 = 0.0f;
            v13 = v7;
            do {
                v14 = v12 + a1->f0x88_64;
                v15 = *(ptr_u *)v14;
                v11 = v11 + *(float_u *)(v14 + 8);
                if (v15->f0x1c_32 == 0) goto continue_b15;
                v16 = 0;
                do {
                    v17 = a1->f0x18_64 + ((uint64_t)*(uint32_u *)(a1->f0x10_64 + (uint64_t)(v15->f0x18_32 + v16) * 36 + 28) << 4);
                    v18 = *(ptr_u *)v17;
                    if (v18 != NULL) {
                        VCALL(v18, 3)(v18, *(uint16_u *)(v17 + 8), 1) /* likely */;
                    }
                    v19 = v16 + 1;
                    v16 = v19;
                } while (v16 < v15->f0x1c_32);
            continue_b15:
                v12 = v12 + 24;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v20 = a1->f0x70_f32;
        v21 = v11 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7));
        if (!(v20 > v21 + v21)) {
            v22 = v20 * 0.99f;
            a1->f0x70_f32 = v22;
            if (1.0f > v22) {
                a1->f0x70_32 = 0x3f800000;
            }
        } else {
            a1->f0x70_f32 = v21;
        }
    } else {
        a1->f0x70_f32 = a1->f0x70_f32 * 1.01f;
    }
    return;
}
