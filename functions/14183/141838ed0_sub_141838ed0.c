/* sub_141838ed0 @ 0x141838ed0
 * 560 bytes, 14 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141838f09 (indirect)
 *   0x141838fc9 (indirect)
 *   0x141838fe9 (indirect)
 *   0x141838ff2 (indirect)
 *   0x14183900e (indirect)
 *   0x14183901f sub_1418392a0
 *   0x141839044 (indirect)
 *   0x14183904e (indirect)
 *   0x141839065 sub_1418154a0
 *   0x141839072 (indirect)
 *   0x141839087 (indirect)
 *   0x1418390c5 (indirect)
 *   0x1418390d3 (indirect)
 *   0x1418390e8 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142082628 "Frame"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141838ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141838ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141838ed0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838ed0_0) == 40, "");

struct s_141838ed0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838ed0_1) == 12, "");

struct s_141838ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838ed0_32) == 168, "");

struct s_141838ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838ed0_33) == 40, "");

struct s_141838ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838ed0_34) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141838ed0 sub_141838ed0 (560 bytes)
// likely: that there is no result (heuristic)
void sub_141838ed0(struct s_141838ed0_0 *a1, struct s_141838ed0_1 *a2)
{
    struct s_141838ed0_32 *v1, *v17;
    float v2, v3, v5, v6, v7, v8, v9;
    void *v4, *v10, *v12, *v14, *v15, *v18, *v19, *v21, *v25;
    struct s_141838ed0_33 *v11;
    struct s_141838ed0_34 *v13;
    struct s_1418392a0_1 *v16;
    uint32_t v20, v23, v24, v26, v27;
    uint64_t v22;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = (struct s_141838ed0_32 *)a1->f0x20_64;
    if (v1->f0x40_64 == 0) {
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
        v4 = (void *)a1->f0x18_64;
        v5 = a2->f0x0_f32;
        v6 = v2 * v1->f0x94_f32;
        v7 = v3 * v1->f0x98_f32;
        v8 = v5 * v1->f0x90_f32 + v6 + v7 + v1->f0xa4_f32;
        v9 = v5 * v1->f0x84_f32 + v2 * v1->f0x88_f32 + v3 * v1->f0x8c_f32 + v1->f0xa0_f32;
        local_98 = as_u32(v2 * v1->f0x7c_f32 + v5 * v1->f0x78_f32 + v3 * v1->f0x80_f32 + v1->f0x9c_f32);
        local_90 = as_u32(v8);
        local_94 = as_u32(v9);
        VCALL(v4, 15)(v4, &local_98, v6, v7) /* likely */;
    } else {
        v10 = (void *)a1->f0x18_64;
        VCALL(v10, 15)(v10) /* likely */;
    }
    v11 = *(ptr_u *)&g_1425578c8;
    if (v11 == NULL) {
        __trap("bp");
    }
    v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
    if ((uint8_t)VCALL(v12, 3)(v12) /* likely */ != 0) {
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        v15 = *(ptr_u *)v14;
        v16 = (struct s_1418392a0_1 *)sub_1418392a0(a1, &local_88);
        VTCALL(v15, 14)(v14, v16, a1, 0, "Frame", 1) /* likely */;
    }
    v17 = (struct s_141838ed0_32 *)a1->f0x20_64;
    v18 = (void *)VCALL(v17, 1)(v17) /* likely */;
    sub_1418154a0(v18 + 168, a1->f0x20_64, 0x4000);
    v19 = *(ptr_u *)v18;
    if ((uint32_t)VTCALL(v19, 171)(v18, v19, 0x4000) /* likely */ != 0) {
        v20 = 0;
        for (;;) {
            v21 = (void *)a1->f0x18_64;
            v22 = VCALL(v21, 8)(v21) /* likely */;
            v23 = a2->f0x0_32;
            v24 = a2->f0x4_32;
            local_80 = v22;
            v25 = *(ptr_u *)v18;
            local_78 = v23;
            v26 = a2->f0x8_32;
            local_74 = v24;
            local_70 = v26;
            local_88 = 120;
            VTCALL(v25, 172)(v18, &local_88, v20) /* likely */;
            v27 = v20 + 1;
            if (v27 != (uint32_t)VCALL(v18, 171)(v18) /* likely */) {
                v20 = v27;
            } else {
                break;
            }
        }
    }
    return;
}
