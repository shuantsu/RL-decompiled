/* sub_141106300 @ 0x141106300
 * 220 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110632f (indirect)
 *   0x14110637e sub_1411084c0
 *   0x1411063ad sub_141108390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f414d0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_141106300(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141106300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141106300_0) == 72, "");

// 0x141106300 sub_141106300 (220 bytes)
// likely: the result (heuristic)
int32_t sub_141106300(struct s_141106300_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6;
    bool v5, v7;

    a1->f0x8_32 = a3;
    v1 = VCALL(a2, 1)(a2, (uint64_t)a3 << 3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\FreqWindowPVDR.cpp", 104) /* likely */;
    a1->f0x0_64 = v1;
    if (v1 == 0) {
        return 52;
    }
    v2 = a1->f0x8_32 >> 1;
    a1->f0x10_64 = (uint64_t)a2;
    v3 = v2 + 1;
    a1->f0x28_64 = (uint64_t)a2;
    v4 = a1->f0x24_32;
    if (v3 > v4) {
        v5 = (uint8_t)sub_1411084c0((void *)a1 + 16, v3 - v4) != 0;
        if (!v5) {
            return v5 ? (uint32_t)1 : 52;
        }
    }
    v6 = a1->f0x3c_32;
    if (v3 <= v6) {
        a1->f0x40_64 = a4;
        return 1;
    }
    if (v6 != 0) {
        return 31;
    }
    v7 = (uint8_t)sub_141108390((void *)a1 + 40, v3 - v6) != 0;
    if (!v7) {
        return v7 ? (uint32_t)1 : 52;
    }
    a1->f0x40_64 = a4;
    return 1;
}
