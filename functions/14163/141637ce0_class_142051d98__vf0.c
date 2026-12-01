/* class_142051d98::vf0 @ 0x141637ce0
 * name: class_142051d98::vf0 (vtable); C name class_142051d98__vf0
 * 359 bytes, 30 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637d05 sub_1416372a0
 *   0x141637d31 (indirect)
 *   0x141637dbb (indirect)
 *   0x141637e12 (indirect)
 *   0x141637e2b (indirect)
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051d98 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142051d98 vtable_142051d98 [code]
 * interface:
 *   signature: void class_142051d98__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d98; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x40_64, f0x48_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_141637ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637ce0_32) == 16, "");

struct s_141637ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637ce0_33) == 16, "");

// 0x141637ce0 class_142051d98__vf0 (359 bytes)
// likely: that there is no result (heuristic)
void class_142051d98__vf0(struct class_142051d98 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v10, v14, v16, v17;
    void *v3, *v6, *v9, *v12, *v15, *v18;
    struct s_141637ce0_32 *v4;
    uint128_t v8;
    struct s_141637ce0_33 *v11, *v13;
    uint8_t local_28[16];

    sub_1416372a0((void *)this + 56, a2, a3);
    v1 = this->f0x48_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(this->f0x40_64 + (v2 << 3));
            if (*(uint64_u *)v3 != 0) {
                ((fn_t)a3)(a2, v3) /* likely */;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v4 = (struct s_141637ce0_32 *)this->f0x70_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = (void *)v4 + 16;
        v7 = 0;
        while (*(uint64_u *)v6 == -2) {
            v7 = v7 + 1;
            if (v7 > v5) break;
            v6 = v6 + 32;
        }
        *(ptr_u *)local_28 = (void *)this + 112;
        *(uint64_u *)&local_28[8] = v7;
        v8 = *(uint128_u *)local_28;
    } else {
        v8 = 0;
    }
    *(uint128_u *)local_28 = v8;
    v9 = *(ptr_u *)local_28;
    v10 = *(uint64_u *)&local_28[8];
    while (v9 != NULL) {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL || (int64_t)v10 > (int64_t)v11->f0x8_64) break;
        v12 = (void *)v11 + 40 + (v10 << 5);
        if (*(uint64_u *)v12 != 0) {
            ((fn_t)a3)(a2, v12) /* likely */;
        }
        v13 = *(ptr_u *)v9;
        v14 = v13->f0x8_64;
        if ((int64_t)v10 > (int64_t)v14) continue;
        v10 = v10 + 1;
        if (v10 > v14) continue;
        v15 = (void *)v13 + ((v10 << 5) + 16);
        while (*(uint64_u *)v15 == -2) {
            v10 = v10 + 1;
            if (v10 > v14) break;
            v15 = v15 + 32;
        }
    }
    v16 = this->f0x80_64;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = (void *)(this->f0x78_64 + (v17 << 3));
            if (*(uint64_u *)v18 != 0) {
                ((fn_t)a3)(a2, v18) /* likely */;
            }
            v17 = v17 + 1;
        } while (v17 < v16);
    }
    if (this->f0x30_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 48) /* likely */;
    }
    return;
}
