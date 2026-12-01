/* sub_1410a0470 @ 0x1410a0470
 * 562 bytes, 23 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a04c5 sub_14109e700
 *   0x1410a0507 sub_141091990
 *   0x1410a0592 sub_14109fbf0
 *   0x1410a05ab (indirect)
 *   0x1410a060a sub_14109fbf0
 *   0x1410a061d void AK::MemoryMgr::Free(int, void*)
 *   0x1410a0631 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a064d void AK::MemoryMgr::Free(int, void*)
 *   0x1410a0697 sub_14109fbf0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f237e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410a0470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f237e0; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0x80_64, f0x98_64, f0xc8_32, f0xcc_32, f0xd0_8 */

struct s_1410a0470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a0470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_32) == 40, "");

struct s_1410a0470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a0470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_33) == 136, "");

struct s_1410a0470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_34) == 36, "");

struct class_141f22c48; /* likely: a class, its layout is in types.h */

struct s_1410a0470_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[16];
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* struct s_1410a0470_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint8_t f0x48_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_35) == 88, "");

struct s_1410a0470_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint16_t f0x1c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_36) == 32, "");

struct s_1410a0470_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0470_37) == 40, "");

// 0x1410a0470 sub_1410a0470 (562 bytes)
// likely: the result (heuristic)
void *sub_1410a0470(struct class_141f237e0 *this, void *a2)
{
    uint32_t v1, v2, v13, v15;
    struct s_1410a0470_32 *v3;
    uint64_t v4, v12;
    struct s_1410a0470_33 *v5;
    struct s_1410a0470_35 *v6;
    struct s_1410a0470_36 *v7, *v11;
    struct s_1410a0470_37 *v8;
    uint128_t v9, v14;
    uint16_t v10;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint32_t local_58;
    uint8_t local_54[16];
    uint8_t local_44[8];
    uint64_t local_38;

    *(uint8_t *)a2 = 0;
    if ((this->f0x62_8 & 0xf) > 1) {
        return NULL;
    }
    if (this->f0xd0_8 == 0) {
        return NULL;
    }
    v1 = this->f0xc8_32;
    v2 = this->f0xcc_32;
    sub_14109e700((void *)this + 160);
    v3 = (struct s_1410a0470_32 *)this->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1410a0470_33 *)v3->f0x20_64;
        if (v5 == NULL) {
            return NULL;
        }
        v4 = *(uint32_u *)(v5->f0x80_64 + 32);
    }
    v6 = (struct s_1410a0470_35 *)sub_141091990(this->f0x98_64, v4, v1);
    v7 = (struct s_1410a0470_36 *)v6->f0x50_64;
    if (v7 == NULL) {
        *(uint8_t *)a2 = (v6->f0x48_8 >> 6) & 1;
        v8 = (struct s_1410a0470_37 *)sub_14109fbf0(this, v6, v3, v1, v2);
    } else {
        v9 = *(uint128_u *)((void *)v6 + 32);
        local_58 = v6->f0x30_32;
        *(uint128_u *)local_68 = v9;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_38 = 0;
        *(uint64_u *)local_54 = v7->f0x4_64;
        *(uint32_u *)&local_54[8] = v7->f0xc_32;
        v10 = *(uint16_u *)&local_44[4] & 0xff07;
        *(uint32_u *)&local_54[12] = 0;
        *(uint16_u *)&local_44[4] = ((v7->f0x1c_16 & 1) << 6) | v10;
        *(uint8_t *)a2 = v7->f0x1c_8 & 1;
        v8 = (struct s_1410a0470_37 *)sub_14109fbf0(this, &local_88, v3, *(uint32_u *)v6->f0x50_64, 0);
        if (v8 != NULL) {
            if (v8->f0x20_64 != 0) {
                v11 = (struct s_1410a0470_36 *)v6->f0x50_64;
                v12 = v6->f0x44_64;
                v13 = (local_58 & 0xffffffe7) | 7;
                *(uint64_u *)local_68 = v11->f0x10_64;
                v14 = *(uint128_u *)((void *)v6 + 52);
                *(uint32_u *)&local_68[8] = v11->f0x18_32;
                local_58 = v13;
                v15 = (v11->f0x1c_32 << 4) ^ v13;
                *(uint64_u *)local_44 = v12;
                local_58 = (v15 & 0x20) ^ v13;
                *(uint128_u *)local_54 = v14;
                sub_14109fbf0(this, &local_88, v8, v1, v2);
            } else {
                v8 = (struct s_1410a0470_37 *)this->vt->vf33(this) /* likely */;
            }
        }
        if (local_38 != 0) {
            AK__MemoryMgr__Free(2) /* likely */;
        }
        if (local_88 != 0) {
            *(uint32_u *)local_80 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            local_88 = 0;
            *(uint32_u *)&local_80[4] = 0;
        }
        if (local_78 != 0) {
            *(uint32_u *)local_70 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    return (void *)v8;
}
