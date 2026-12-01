/* sub_140ff5000 @ 0x140ff5000
 * 524 bytes, 33 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff50d8 sub_1410276c0
 *   0x140ff51cc sub_1410278b0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140ff5000(i64 a0@rcx, i16 a1@rdx, f32 a2@xmm2, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff5000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5000_0) == 12, "");

struct s_140ff5000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[481];
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[243];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[9];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5000_32) == 780, "");

struct s_140ff5000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff5000_33) == 472, "");

// 0x140ff5000 sub_140ff5000 (524 bytes)
// likely: the result (heuristic)
int32_t sub_140ff5000(struct s_140ff5000_0 *a1, uint16_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v13;
    uint8_t v2, v3;
    void *v4, *v5;
    uint16_t v6, v12;
    float v7, v11;
    struct s_140ff5000_32 *v8, *v10;
    uint32_t v9;
    struct s_140ff5000_33 *v14;
    uint32_t local_88;
    uint8_t local_84[4];
    uint8_t local_80[8];
    uint8_t local_68[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0x8_32;
    v2 = 0;
    v3 = a6;
    v4 = (void *)a1->f0x0_64;
    *(uint64_u *)local_80 = 0;
    v5 = v4 + (v1 << 3);
    local_88 = 2;
    shadow_0 = 0;
    if (v4 == v5) {
        v6 = 0;
        v7 = 101.0f;
        v8 = NULL;
        v9 = 2;
    } else {
        v6 = 0;
        v9 = 2;
        v8 = NULL;
        v7 = 101.0f;
        do {
            v10 = *(ptr_u *)v4;
            if (a4 != 0 && v10->f0x20_64 != a4) goto continue_b16;
            if ((v10->f0x2fd_8 & 1) != 0 || (v10->f0x209_8 & 1) != 0 || (v10->f0x2fe_8 & 6) != 0) goto continue_b16;
            v11 = v10->f0x308_f32;
            v12 = v6 + 1;
            v6 = v12;
            if (v11 > a3) goto continue_b16;
            if (v3 == 0) {
                v13 = 2;
            } else {
                v13 = sub_1410276c0(v10, local_84);
                if ((uint32_t)v13 == 0) {
                    v9 = local_88;
                    if (v12 > a2) {
                        v2 = shadow_0;
                        goto continue_b16;
                    }
                    shadow_0 = 1;
                    v2 = 1;
                    goto continue_b16;
                }
                v2 = shadow_0;
            }
            local_88 = v13;
            v9 = v13;
            v8 = v10;
            v7 = v11;
        continue_b16:
            v3 = a6;
            v4 = v4 + 8;
        } while (v4 != v5);
        *(ptr_u *)local_80 = v8;
    }
    if ((uint32_t)v6 + 1 <= a2) {
        return 1;
    }
    *(uint32_u *)local_68 = (uint32_t)(uint64_t)v8;
    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_80[4];
    if (!(a3 >= v7) || (a5 != 0 && !f32_lessgreater(a3, v7))) {
        if (v2 != 0) {
            return 1;
        }
        return v3 != 0 ? (uint32_t)80 : 2;
    }
    v14 = *(ptr_u *)local_68;
    if (v14 == NULL) {
        if (v2 != 0) {
            return 1;
        }
        return v3 != 0 ? (uint32_t)80 : 2;
    }
    *(uint64_u *)a7 = v14->f0x1d0_64;
    if (v3 == 0 || (v9 != 0 && v9 == 1)) {
        sub_1410278b0(v14, (uint8_t)a8);
    }
    return 1;
}
