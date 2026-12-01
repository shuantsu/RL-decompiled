/* sub_14195fe00 @ 0x14195fe00
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 246 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195fe84 sub_1417dc5f0
 *   0x14195fe9a memcpy (import)
 *   0x14195feaf sub_1417dc600
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_14195fe00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14195fe00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14195fe00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195fe00_1) == 16, "");

struct s_14195fe00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195fe00_0) == 40, "");

// 0x14195fe00 sub_14195fe00 (246 bytes)
// likely: that there is no result (heuristic)
void sub_14195fe00(struct s_14195fe00_0 *a1, struct s_14195fe00_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2, v5;
    uint8_t local_18[16];

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((uint64_t)v1 << 5) + a1->f0x18_64;
        if (*(float_u *)(v2 + 24) >= *(float_u *)(v2 + 20)) goto continue_b7;
        *(uint64_u *)local_18 = *(uint64_u *)v2;
        *(uint64_u *)&local_18[8] = *(uint64_u *)(v2 + 8);
        v3 = a2->f0x8_32;
        if (v3 <= a2->f0xc_32) {
            v4 = ((uint64_t)v3 << 1) + 1;
            if (v3 < v4) {
                v5 = sub_1417dc5f0((uint64_t)v4 << 4, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                memcpy(v5, a2->f0x0_64, (uint64_t)a2->f0xc_32 << 4) /* likely */;
                sub_1417dc600();
                a2->f0x0_64 = v5;
                a2->f0x8_32 = v4;
            }
        }
        *(uint128_u *)(a2->f0x0_64 + ((uint64_t)a2->f0xc_32 << 4)) = *(uint128_u *)local_18;
        a2->f0xc_32 = a2->f0xc_32 + 1;
    continue_b7:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < a1->f0x24_32);
    return;
}
