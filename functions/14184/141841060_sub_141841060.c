/* sub_141841060 @ 0x141841060
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpJoint.cpp
 * 634 bytes, 17 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141841083 (indirect)
 *   0x1418410b8 sub_141748260
 *   0x141841115 sub_14182d0c0
 *   0x141841209 (indirect)
 *   0x141841222 sub_141821590
 *   0x14184123c (indirect)
 *   0x141841269 (indirect)
 *   0x141841286 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14208bc60 "Joint::setGlobalAnchor: Joint is broken. Broken joints can't..."
 *   0x14208bcb0 "..\\..\\Physics\\src\\NpJoint.cpp"
 *   0x14208bcd0 "Anchor 1"
 *   0x14208bce0 "Anchor 2"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141841060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141841060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841060_0) == 56, "");

struct s_141841060_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841060_1) == 12, "");

struct s_141841060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841060_32) == 72, "");

struct s_141841060_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841060_33) == 48, "");

struct s_141841060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841060_34) == 40, "");

// 0x141841060 sub_141841060 (634 bytes)
// likely: that there is no result (heuristic)
void sub_141841060(struct s_141841060_0 *a1, struct s_141841060_1 *a2)
{
    void *v1, *v2, *v17, *v20, *v21, *v22;
    uint32_t v3, v4, v6, v16, v24;
    struct s_141841060_32 *v5, *v18;
    uint64_t v7, v23;
    struct s_141841060_33 *v8;
    float v9, v10, v11, v12, v13, v14, v15;
    struct s_141841060_34 *v19;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_80[12];
    uint8_t local_74[60];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x30_64;
    shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 22)(v1) /* likely */ == 2) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            sub_141748260(1, "..\\..\\Physics\\src\\NpJoint.cpp", 223, 0, "Joint::setGlobalAnchor: Joint is broken. Broken joints can't be manipulated!");
            return;
        }
        __trap("bp");
    }
    v2 = (void *)a1 + 32;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 == NULL) {
            v6 = a2->f0x4_32;
            local_9c = a2->f0x0_32;
            local_94 = a2->f0x8_32;
            local_98 = v6;
            v7 = (uint64_t)&local_9c;
        } else {
            v8 = (struct s_141841060_33 *)sub_14182d0c0(v5, local_74);
            v9 = a2->f0x4_f32 - v8->f0x28_f32;
            v10 = a2->f0x0_f32 - v8->f0x24_f32;
            v11 = a2->f0x8_f32 - v8->f0x2c_f32;
            v12 = v11 * v8->f0x20_f32;
            v13 = v11 * v8->f0x1c_f32;
            v14 = v9 * v8->f0x10_f32 + v10 * v8->f0x4_f32;
            v15 = v9 * v8->f0x14_f32 + v10 * v8->f0x8_f32;
            local_a8 = as_u32(v9 * v8->f0xc_f32 + v10 * v8->f0x0_f32 + v11 * v8->f0x18_f32);
            local_a4 = as_u32(v14 + v13);
            local_a0 = as_u32(v15 + v12);
            v7 = (uint64_t)&local_a8;
            v3 = v3 | 1;
        }
        v16 = *(uint32_u *)(v7 + 4);
        local_90 = *(uint32_u *)v7;
        local_88 = *(uint32_u *)(v7 + 8);
        local_8c = v16;
        if (((uint8_t)v3 & 1) != 0) {
            v3 = v3 & 0xfffffffe;
        }
        v17 = (void *)a1->f0x30_64;
        VCALL(v17, 16)(v17, v4, &local_90) /* likely */;
        v18 = *(ptr_u *)v2;
        if (v18 != NULL && v18->f0x40_64 != 0) {
            sub_141821590((void *)v18 + 40);
        }
        v19 = *(ptr_u *)&g_1425578c8;
        if (v19 == NULL) {
            __trap("bp");
        }
        v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
        v21 = (void *)a1->f0x30_64;
        v22 = *(ptr_u *)v20;
        v23 = VCALL(v21, 14)(v21, local_80, 0) /* likely */;
        VTCALL(v22, 16)(v20, v23, a1, 0, v4 == 0 ? (uint64_t)"Anchor 1" : (uint64_t)"Anchor 2", 8) /* likely */;
        v24 = v4 + 1;
        v2 = v2 + 8;
        v4 = v24;
    } while (v4 < 2);
    return;
}
