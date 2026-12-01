/* sub_140ffc230 @ 0x140ffc230
 * 233 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc297 (indirect)
 *   0x140ffc2b3 (indirect)
 *   0x140ffc2f5 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1b260 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 * interface:
 *   signature: i8@rax sub_140ffc230(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc230_0) == 24, "");

// 0x140ffc230 sub_140ffc230 (233 bytes)
// likely: the result (heuristic)
int8_t sub_140ffc230(struct s_140ffc230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v10;
    uint64_t v3, v5, v7, v8, v9;

    v1 = a1->f0x10_32;
    if (a2 < v1) {
        a1->f0x10_32 = a2;
        return 1;
    }
    if (a2 <= a1->f0x14_32) {
        v2 = (void *)(uint64_t)v1;
        a1->f0x10_32 = a2;
        return 1;
    }
    v3 = a1->f0x8_64;
    v4 = (void *)a1->f0x0_64;
    v5 = (uint64_t)a2 << 4;
    v6 = *(ptr_u *)v4;
    if (v3 == 0) {
        v7 = VTCALL(v6, 1)(v4, v5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 204) /* likely */;
        if (v7 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL && (uint64_t)v2 != v7) {
            if (v1 != 0) {
                v8 = 0;
                v9 = v1;
                do {
                    v8 = v8 + 16;
                    *(uint128_u *)(v8 + v7 - 16) = *(uint128_u *)(a1->f0x8_64 + v8 - 16);
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v10 = (void *)a1->f0x0_64;
            VCALL(v10, 2)(v10, a1->f0x8_64, /*out rax*/ &v2) /* likely */;
        }
    } else {
        v7 = VTCALL(v6, 4)(v4, v3, v5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 205) /* likely */;
        if (v7 == 0) {
            return 0;
        }
        v2 = (void *)v7;
    }
    a1->f0x8_64 = v7;
    a1->f0x14_32 = a2;
    a1->f0x10_32 = a2;
    return 1;
}
