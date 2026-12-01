/* sub_140cf5d70 @ 0x140cf5d70
 * 561 bytes, 23 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5dca (indirect)
 *   0x140cf5dd6 sub_140cf5560
 *   0x140cf5de5 (indirect)
 *   0x140cf5df4 sub_140cef2d0
 *   0x140cf5e3a (indirect)
 *   0x140cf5e57 sub_14038f5c0
 *   0x140cf5e7b (indirect)
 *   0x140cf5e8c (indirect)
 *   0x140cf5e9d (indirect)
 *   0x140cf5eae (indirect)
 *   0x140cf5ef7 (indirect)
 *   0x140cf5f11 sub_1402e5da0
 *   0x140cf5f4e sub_140a21720
 *   0x140cf5f90 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140cf5d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf5d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* struct s_140cf5d70_32 * */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5d70_1) == 144, "");

struct s_140cef2d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf5d70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[296];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[15];
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[77];
            uint8_t f0x189_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5d70_32) == 394, "");

struct s_140cf5d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf5d70_33) == 1900, "");

// 0x140cf5d70 sub_140cf5d70 (561 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5d70(struct s_140cef2d0_0 *a1, struct s_140cf5d70_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v19, v20;
    struct s_140cf5d70_32 *v2, *v16;
    uint8_t v4;
    void *v5, *v6, *v8, *v13, *v14, *v15, *v17;
    uint64_t v7;
    int32_t v9, v10, v11, v18, v21;
    uint128_t v12;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    a2->f0x58_32 = 1;
    v1 = a5;
    a2->f0x5c_32 = a4;
    a2->f0x60_32 = v1;
    a2->f0x80_64 = (uint64_t)a3;
    if (a3 != NULL) {
        v2 = (struct s_140cf5d70_32 *)a2->f0x78_64;
        if (v2 == NULL) {
            v3 = 1;
        } else {
            v4 = v2->f0x189_8;
            if (v4 == 1) {
                v3 = 1;
                v5 = (void *)a2->f0x40_64;
                VCALL(v5, 33)(v5, 0.0) /* likely */;
            } else if (v4 != 2) {
                v3 = 1;
            } else {
                v3 = 2;
                v6 = (void *)a2->f0x40_64;
                VCALL(v6, 33)(v6, 0.0) /* likely */;
            }
            if ((*(uint8_t *)(a2->f0x78_64 + 296) & 4) == 0) {
                v3 = v3 | 0x100;
            }
        }
        v7 = sub_14038f5c0(8) /* likely */;
        if (v7 != 0) {
            *(uint64_u *)v7 = 0;
        }
        a2->f0x88_64 = v7;
        v8 = (void *)a2->f0x40_64;
        v9 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(a3, 79)(a3) /* likely */));
        v10 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(a3, 78)(a3) /* likely */));
        v11 = f32_to_i32_trunc(as_f32((uint32_t)VCALL(a3, 79)(a3) /* likely */));
        v12 = VCALL(a3, 78)(a3) /* likely */;
        local_74 = v11;
        local_70 = 0;
        local_68 = v10;
        local_64 = v9;
        local_50 = v3;
        local_58 = 0;
        local_60 = 0;
        local_48 = 0x3f800000;
        local_78 = f32_to_i32_trunc(as_f32((uint32_t)v12));
        v13 = *(ptr_u *)v8;
        local_4c = 0x3f800000;
        VTCALL(v13, 12)(v8, &local_78) /* likely */;
        sub_1402e5da0(shadow_0 + 240, &shadow_1);
    } else {
        v14 = (void *)a2->f0x40_64;
        VCALL(v14, 33)(v14, 0.0) /* likely */;
        sub_140cf5560(a1, a2);
        v15 = (void *)a2->f0x40_64;
        VCALL(v15, 44)(v15, 1) /* likely */;
        sub_140cef2d0(a1, a2, 2);
    }
    v16 = (struct s_140cf5d70_32 *)a2->f0x78_64;
    a2->f0x50_64 = 0;
    if ((v16->f0x128_32 & 0x100) == 0) {
        return;
    }
    v17 = (void *)sub_140a21720();
    v18 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1896);
    if (v18 < 1) {
        return;
    }
    v19 = *(uint32_u *)(a2->f0x78_64 + 312);
    v20 = 0;
    for (;;) {
        if (v20 == v19) break;
        v21 = v20 + 1;
        if (v21 >= v18) {
            return;
        }
        v20 = v21;
    }
    VCALL(v17, 89)(v17, v20, v19) /* likely */;
    return;
}
