/* sub_141973050 @ 0x141973050
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 205 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141973082 sub_1417dc5f0
 *   0x14197309b memcpy (import)
 *   0x1419730b0 sub_1417dc600
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a5d50 g_1420a5d50 stored
 * interface:
 *   signature: void sub_141973050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141973050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973050_0) == 16, "");

// 0x141973050 sub_141973050 (205 bytes)
// likely: that there is no result (heuristic)
void sub_141973050(struct s_141973050_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v3, v7;
    void *v5;

    if (a1->f0x8_32 >= a2) {
        return;
    }
    v1 = sub_1417dc5f0((uint64_t)a2 * 96, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
    memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 * 96) /* likely */;
    sub_1417dc600();
    v2 = a1->f0xc_32;
    a1->f0x0_64 = v1;
    if (v2 >= a2) {
        a1->f0x8_32 = a2;
        return;
    }
    v3 = v2;
    do {
        v4 = (uint64_t)v3 * 96 + a1->f0x0_64;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)(v4 + 12);
        v6 = 6;
        do {
            *(ptr_u *)(v5 - 12) = (void *)&g_1420a5d50;
            *(uint32_u *)(v5 - 4) = 0;
            *(uint8_t *)v5 = 1;
            v5 = v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b6:
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < a2);
    a1->f0x8_32 = a2;
    return;
}
