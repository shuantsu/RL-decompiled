/* sub_1411084c0 @ 0x1411084c0
 * 292 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141108517 (indirect)
 *   0x141108537 (indirect)
 *   0x141108594 memcpy (import)
 *   0x1411085bd (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1b260 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK..."
 * interface:
 *   signature: i8@rax sub_1411084c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411084c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411084c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411084c0_0) == 24, "");

// 0x1411084c0 sub_1411084c0 (292 bytes)
// likely: the result (heuristic)
int8_t sub_1411084c0(struct s_1411084c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v9, v10, v11, v12, v13;
    void *v4, *v6, *v7, *v8, *v14;

    v1 = a1->f0x10_32;
    v2 = a1->f0x8_64;
    v3 = a1->f0x14_32 + a2;
    v4 = (void *)a1->f0x0_64;
    v5 = (uint64_t)v3 << 3;
    v6 = *(ptr_u *)v4;
    if (v2 == 0) {
        v7 = (void *)VTCALL(v6, 1)(v4, v5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 204) /* likely */;
        if (v7 == NULL) {
            return 0;
        }
        v8 = (void *)a1->f0x8_64;
        if (v8 != NULL && v8 != v7) {
            if (v1 != 0) {
                if (v1 < 2) {
                    v9 = 0;
                } else {
                    v10 = (uint64_t)v1 << 3;
                    v11 = v10 - 8;
                    v12 = v11 + (uint64_t)v7;
                    if (((uint64_t)v7 > v11 + (uint64_t)v8 || v12 < (uint64_t)v8) && ((uint64_t)v7 > (uint64_t)&a1->f0x8_64 || v12 < (uint64_t)&a1->f0x8_64)) {
                        memcpy(v7, v8, v10, 0) /* likely */;
                        goto L_b15;
                    }
                    v9 = 0;
                }
                do {
                    v13 = v9 << 3;
                    *(uint64_u *)(v7 + v13) = *(uint64_u *)(a1->f0x8_64 + v13);
                    v9 = v9 + 1;
                } while (v9 < v1);
            }
        L_b15:
            v14 = (void *)a1->f0x0_64;
            VCALL(v14, 2)(v14, a1->f0x8_64) /* likely */;
        }
    } else {
        v7 = (void *)VTCALL(v6, 4)(v4, v2, v5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\include\\AK\\SoundEngine\\Common\\IAkPluginMemAlloc.h", 205) /* likely */;
        if (v7 == NULL) {
            return 0;
        }
    }
    a1->f0x8_64 = (uint64_t)v7;
    a1->f0x14_32 = v3;
    return 1;
}
