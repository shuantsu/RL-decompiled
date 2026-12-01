/* sub_141037890 @ 0x141037890
 * 256 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410378ee (indirect)
 *   0x14103790e (indirect)
 *   0x14103792e (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1b260 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 * interface:
 *   signature: i32@rax sub_141037890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141037890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037890_1) == 20, "");

struct s_141037890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037890_0) == 24, "");

// 0x141037890 sub_141037890 (256 bytes)
// likely: the result (heuristic)
int32_t sub_141037890(struct s_141037890_0 *a1, struct s_141037890_1 *a2)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v4, v6, v7, v11;
    void *v3, *v5, *v8;

    a1->f0x10_32 = 0;
    v1 = a2->f0x10_32;
    if (v1 > a1->f0x14_32) {
        v2 = a1->f0x8_64;
        v3 = (void *)a1->f0x0_64;
        v4 = (uint64_t)v1 << 4;
        v5 = *(ptr_u *)v3;
        if (v2 == 0) {
            v6 = VTCALL(v5, 1)(v3, v4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 204) /* likely */;
            if (v6 == 0) {
                return 2;
            }
            v7 = a1->f0x8_64;
            if (v7 != 0 && v7 != v6) {
                v8 = (void *)a1->f0x0_64;
                VCALL(v8, 2)(v8, v7) /* likely */;
            }
        } else {
            v6 = VTCALL(v5, 4)(v3, v2, v4, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 205) /* likely */;
            if (v6 == 0) {
                return 2;
            }
        }
        a1->f0x8_64 = v6;
        a1->f0x14_32 = v1;
    }
    a1->f0x10_32 = v1;
    if (a2->f0x10_32 != 0) {
        v9 = 0;
        do {
            v10 = v9 + 1;
            v11 = (uint64_t)v9 << 4;
            *(uint128_u *)(a1->f0x8_64 + v11) = *(uint128_u *)(a2->f0x8_64 + v11);
            v9 = v10;
        } while (v9 < a2->f0x10_32);
    }
    return 1;
}
