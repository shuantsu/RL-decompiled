/* sub_1416edec0 @ 0x1416edec0
 * 428 bytes, 16 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416edf30 sub_1416da070
 *   0x1416edf41 (indirect)
 *   0x1416edf4e sub_1416da070
 *   0x1416edf68 sub_1416e8fe0
 *   0x1416edf8c sub_1416da070
 *   0x1416edfa0 (indirect)
 *   0x1416edfad sub_1416da070
 *   0x1416edfbf sub_1416e9160
 *   0x1416edfd9 sub_1416e8fe0
 *   0x1416ee00a fseek (import)
 *   0x1416ee01f sub_1416e8fe0
 *   0x1416ee037 sub_1416dff70
 *   0x1416ee04a sub_1416e8fe0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061b10 "Cannot rewind mime/post data"
 *   0x142061b30 "seek callback returned error %d"
 *   0x142061b50 "the ioctl callback returned %d\n"
 *   0x142061b70 "ioctl callback returned error %d"
 *   0x142061b98 "necessary data rewind wasn't possible"
 * interface:
 *   signature: i32@rax sub_1416edec0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416edec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416edec0_32 * */
    uint8_t _pad_0x8[1013];
    uint8_t f0x3fd_8;
    uint8_t _pad_0x3fe[50];
    uint64_t f0x430_64; /* struct s_1416edec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edec0_0) == 1080, "");

struct s_1416edec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[36];
    uint64_t f0x1e0_64; /* pointer */
    uint8_t _pad_0x1e8[1248];
    uint64_t f0x6c8_64;
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[72];
    uint64_t f0x720_64;
    uint8_t _pad_0x728[48];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[32];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[632];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[2708];
    uint64_t f0x1498_64;
    uint64_t f0x14a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edec0_32) == 5288, "");

struct s_1416e0bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416edec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edec0_33) == 125, "");

// 0x1416edec0 sub_1416edec0 (428 bytes)
// likely: the result (heuristic)
int32_t sub_1416edec0(struct s_1416edec0_0 *a1)
{
    struct s_1416edec0_32 *v1;
    struct s_1416e0bd0_0 *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1416edec0_32 *)a1->f0x0_64;
    a1->f0x3fd_8 = 0;
    v1->f0x1b8_32 = v1->f0x1b8_32 & 0xfffffffd;
    v2 = (void *)v1 + 2024;
    if ((*(uint8_t *)(a1->f0x430_64 + 124) & 3) != 0) {
        v3 = *(ptr_u *)v1->f0x1e0_64;
        v2 = v3 != NULL ? v3 : v2;
    }
    if (v1->f0x6c8_64 != 0) {
        return 0;
    }
    if (v1->f0xa00_32 - 3 < 2) {
        if ((uint32_t)sub_1416dff70(v2) != 0) {
            sub_1416e8fe0(v1, "Cannot rewind mime/post data") /* likely */;
            return 65;
        }
    } else if (v1->f0x6d0_64 == 0) {
        if (v1->f0x720_64 == 0) {
            if (v1->f0x1498_64 == *(uint64_u *)fread) {
                if ((uint32_t)fseek(v1->f0x14a0_64, 0, 0) /* likely */ != -1) {
                    return 0;
                }
            }
            sub_1416e8fe0(v1, "necessary data rewind wasn't possible") /* likely */;
            return 65;
        }
        sub_1416da070(v1, 1);
        v4 = ((fn_t)v1->f0x720_64)(v1, 1, v1->f0x780_64) /* likely */;
        sub_1416da070(v1, 0);
        v5 = (uint32_t)v4;
        sub_1416e9160(v1, "the ioctl callback returned %d\n", v5) /* likely */;
        if ((uint32_t)v4 != 0) {
            sub_1416e8fe0(v1, "ioctl callback returned error %d", v5) /* likely */;
            return 65;
        }
    } else {
        sub_1416da070(v1, 1);
        v6 = ((fn_t)v1->f0x6d0_64)(v1->f0x758_64, 0, 0) /* likely */;
        sub_1416da070(v1, 0);
        if ((uint32_t)v6 != 0) {
            sub_1416e8fe0(v1, "seek callback returned error %d", (uint32_t)v6) /* likely */;
            return 65;
        }
    }
    return 0;
}
