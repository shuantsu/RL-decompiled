/* sub_140fe3fb0 @ 0x140fe3fb0
 * 569 bytes, 16 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3fd6 sub_141050ae0
 *   0x140fe3fe5 (indirect)
 *   0x140fe3ffa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe415f (indirect)
 *   0x140fe4181 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe419c void AK::MemoryMgr::Free(int, void*)
 *   0x140fe41ae void AK::MemoryMgr::Free(int, void*)
 *   0x140fe41b9 (indirect)
 *   0x140fe41cf (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe3fb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe3fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3fb0_0) == 16, "");

struct s_140fe3fb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t f0x36_8;
            uint8_t f0x37_8;
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe3fb0_32) == 104, "");

// 0x140fe3fb0 sub_140fe3fb0 (569 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe3fb0(struct s_140fe3fb0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v7, v8, v11, v12;
    void *v3, *v4, *v10;
    struct s_140fe3fb0_32 *v5;
    bool v6, v9;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        v3 = (void *)sub_141050ae0();
        a1->f0x8_64 = (uint64_t)v3;
    }
    v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140fe3fb0_32 *)AK__MemoryMgr__Malloc(0, 104) /* likely */;
    if (v5 != NULL) {
        v5->f0x60_64 = (uint64_t)v4;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = 0;
        v6 = v2 == 1;
        v7 = v6 ? (uint32_t)2 : 4;
        v5->f0x58_64 = 0;
        v5->f0x0_32 = 0x46464952;
        v5->f0x4_32 = 0xffffffff;
        v5->f0x8_32 = 0x45564157;
        v5->f0xc_32 = 0x20746d66;
        v5->f0x10_32 = 40;
        v5->f0x14_16 = 0xfffe;
        v5->f0x18_32 = a3;
        v5->f0x24_32 = 22;
        v5->f0x16_16 = (uint8_t)v1;
        v8 = v7 * (uint8_t)v1;
        v5->f0x22_16 = (uint16_t)v7 << 3;
        v5->f0x20_16 = v8;
        v5->f0x1c_32 = v8 * a3;
        v5->f0x28_32 = v1 >> 12;
        v5->f0x2c_32 = v6 ? (uint32_t)1 : 3;
        v9 = (v1 & 0xf00) != 512;
        v5->f0x30_16 = v9 ? 0 : 1825;
        v5->f0x32_16 = v9 ? 16 : 4563;
        v5->f0x34_8 = v9 ? (uint32_t)128 : 134;
        v5->f0x35_8 = v9 ? (uint32_t)0 : 68;
        v5->f0x36_8 = v9 ? (uint32_t)0 : 200;
        v5->f0x37_8 = v9 ? (uint32_t)170 : 193;
        v5->f0x38_8 = v9 ? (uint32_t)0 : 202;
        v5->f0x39_8 = v9 ? (uint32_t)56 : 0;
        v5->f0x3a_8 = v9 ? (uint32_t)155 : 0;
        v5->f0x3b_8 = v9 ? (uint32_t)113 : 0;
        v5->f0x3c_64 = 0x61746164;
        v10 = (void *)v5->f0x60_64;
        if ((uint32_t)VCALL(v10, 0)(v10, a2, v5, 68) /* likely */ == 1) {
            return (uint64_t)v5;
        }
        if (v5->f0x50_32 != 0) {
            v11 = 0;
            do {
                AK__MemoryMgr__Free(0) /* likely */;
                v12 = v11 + 1;
                v11 = v12;
            } while (v11 < v5->f0x50_32);
        }
        if (v5->f0x48_64 != 0) {
            v5->f0x50_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v5->f0x48_64 = 0;
            v5->f0x54_32 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        VCALL(v4, 4)(v4) /* likely */;
        return 0;
    }
    VCALL(v4, 4)(v4) /* likely */;
    return 0;
}
