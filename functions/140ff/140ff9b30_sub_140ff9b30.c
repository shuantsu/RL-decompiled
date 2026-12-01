/* sub_140ff9b30 @ 0x140ff9b30
 * 421 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff9c11 (indirect)
 *   0x140ff9c3f (indirect)
 *   0x140ff9c8c (indirect)
 *   0x140ff9ca0 memcpy (import)
 *   0x140ff9cce (indirect)
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1ab50 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 *   0x141f1ac40 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x142517bd8 g_142517bd8 read 8
 * interface:
 *   signature: i8@rax sub_140ff9b30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff9b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff9b30_32) == 13, "");

// 0x140ff9b30 sub_140ff9b30 (421 bytes)
// likely: the result (heuristic)
int8_t sub_140ff9b30(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v7, v8, v9, v10, v11, v13, v14;
    uint8_t v2;
    struct s_140ff9b30_32 *v3;
    uint32_t v5, v12;
    void *v6;

    v1 = (uint8_t)a3;
    *(uint64_u *)a4 = 0;
    v2 = *(uint8_t *)(a2 + v1 + 504);
    if (v2 != 254) {
        if (v2 == 255) {
            v3 = NULL;
        } else {
            v4 = (uint64_t)v2 + 2;
            v1 = v4 * 3;
            v3 = a2 + v4 * 24;
            if (v3->f0x0_64 == 0) {
                v3 = NULL;
            }
        }
    } else {
        v5 = a3 - 7;
        if (v5 > 11) {
            v1 = 0;
        } else {
            switch ((int64_t)(int32_t)v5) {
            case 0:
                v1 = 0;
                break;
            case 1: case 7:
                v1 = 1;
                break;
            case 2: case 8:
                v1 = 2;
                break;
            case 3: case 9:
                v1 = 3;
                break;
            case 4: case 10:
                v1 = 4;
                break;
            case 5: case 11:
                v1 = 5;
                break;
            case 6:
                v1 = 0;
                break;
            default:
                __unreachable();
            }
        }
        v6 = *(ptr_u *)&g_142517bd8;
        if (*(uint8_t *)(v6 + v1) == 0) {
            return 1;
        }
        v3 = v6 + (((v1 << 1) + 1 + v1) << 3);
        if (v3->f0x0_64 == 0) {
            return 1;
        }
    }
    if (v3 == NULL) {
        return 1;
    }
    v7 = VCALL(a1, 1)(a1, 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkPluginServices.cpp", 318) /* likely */;
    if (v7 == 0) {
        return 0;
    }
    *(uint64_u *)v7 = 0;
    v8 = v7 + 8;
    *(uint32_u *)v8 = 0;
    v9 = v7 + 12;
    *(uint8_t *)v9 = 0;
    v10 = v7 + 16;
    *(uint32_u *)v10 = 1;
    v11 = *(uint64_u *)v7;
    if (v11 == 0) {
        v1 = v7;
    } else {
        VCALL(a1, 2)(a1, v11, /*out rax*/ &v1) /* likely */;
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)v8 = 0;
    *(uint8_t *)v9 = 0;
    *(uint32_u *)v10 = 1;
    if (v3->f0x0_64 != 0) {
        *(uint32_u *)v8 = v3->f0x8_32;
        *(uint8_t *)v9 = v3->f0xc_8;
        v12 = *(uint32_u *)v8;
        *(uint32_u *)v10 = 1;
        v13 = v12 * 20;
        v14 = VCALL(a1, 1)(a1, v13, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkConversionTable.h", 220) /* likely */;
        *(uint64_u *)v7 = v14;
        if (v14 == 0) {
            VCALL(a1, 2)(a1, v7, /*out rax*/ &v7) /* likely */;
            return 0;
        }
        memcpy(v14, v3->f0x0_64, v13, /*out rax*/ &v1) /* likely */;
    }
    *(uint64_u *)a4 = v7;
    return 1;
}
