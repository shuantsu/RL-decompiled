/* file_ctrl @ 0x14120d920
 * name: file_ctrl (string, likely)
 * source (likely, from 6 reporter calls): crypto\bio\bss_file.c:282-328
 * name from strings (likely, unique): "file_ctrl" in crypto\bio\bss_file.c:282-328
 * 886 bytes, 45 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d936 __chkstk
 *   0x14120d98a (indirect)
 *   0x14120d997 fseek (import)
 *   0x14120d9ad (indirect)
 *   0x14120d9ba feof (import)
 *   0x14120d9d0 (indirect)
 *   0x14120d9dd ftell (import)
 *   0x14120d9ed sub_14120dd70
 *   0x14120da02 __acrt_iob_func (import)
 *   0x14120da0f __acrt_iob_func (import)
 *   0x14120da1f __acrt_iob_func (import)
 *   0x14120da32 sub_1411e2540
 *   0x14120da56 (indirect)
 *   0x14120da64 _fileno (import)
 *   0x14120da75 _setmode (import)
 *   0x14120da87 setvbuf (import)
 *   0x14120da97 _setmode (import)
 *   0x14120daa5 sub_14120dd70
 *   0x14120db0c sub_1411ee140
 *   0x14120db32 sub_1411ee0c0
 *   0x14120db3f sub_141264460
 *   0x14120db49 sub_1411f1920
 *   0x14120db61 sub_1411f1a40
 *   0x14120db66 GetLastError (import)
 *   0x14120db87 sub_1411f1b40
 *   0x14120db8c sub_1411f1920
 *   0x14120dbaa sub_1411e2540
 *   0x14120dbb4 sub_1411f1920
 *   0x14120dbcc sub_1411f1a40
 *   0x14120dc05 (indirect)
 *   0x14120dc0d fflush (import)
 *   0x14120dc18 sub_1411f1920
 *   0x14120dc30 sub_1411f1a40
 *   0x14120dc35 GetLastError (import)
 *   0x14120dc49 sub_1411f1b40
 *   0x14120dc4e sub_1411f1920
 *   0x14120dc66 sub_1411f1a40
 *   0x14120dc77 sub_1411f1b40
 * structure: 17 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83310 "crypto\\bio\\bss_file.c"
 *   0x141f83328 "calling fopen(%s, %s)"
 *   0x141f83360 "a+"
 *   0x141f83368 "r+"
 *   0x141f83370 "file_ctrl"
 *   0x141f83388 "calling fflush()"
 * globals:
 *   0x141ef14b4 g_141ef14b4 addr
 *   0x141f81620 g_141f81620 addr
 *   0x141f83364 g_141f83364 addr
 *   0x141f8337c g_141f8337c addr
 *   0x141f83380 g_141f83380 addr
 *   0x14239dfe8 g_14239dfe8 read 8
 *   0x14239dff0 g_14239dff0 read 8
 *   0x14239e008 g_14239e008 read 8
 *   0x14239e010 g_14239e010 read 8
 *   0x14239e018 g_14239e018 read 8
 * interface:
 *   signature: i32@rax file_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14120d920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d920_0) == 72, "");

// 0x14120d920 file_ctrl (886 bytes)
// likely: the result (heuristic)
int32_t file_ctrl(struct s_14120d920_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v12;
    void *v11;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a2 - 1;
    v2 = a1->f0x40_64;
    v3 = a3;
    if (v1 > 132) {
        return 0;
    }
    v4 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((int64_t)(int32_t)v1 + 5387640004) << 2) + 0x14120dc98) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0: case 127:
        if ((a1->f0x30_32 & 0x8000) == 0) {
            v5 = (uint32_t)fseek(v2, v3, 0) /* likely */;
            return v5;
        }
        v5 = (uint32_t)((fn_t)*(uint64_u *)&g_14239e008)(v2, v3, 0) /* likely */;
        return v5;
    case 1:
        if ((a1->f0x30_32 & 0x8000) == 0) {
            v5 = (uint32_t)feof(v2, v4, 0x140000000) /* likely */;
            return v5;
        }
        v5 = (uint32_t)((fn_t)*(uint64_u *)&g_14239dff0)(v2, v4, 0x140000000) /* likely */;
        return v5;
    case 2: case 132:
        if ((a1->f0x30_32 & 0x8000) == 0) {
            v5 = (uint32_t)ftell(v2, v4, 0x140000000) /* likely */;
            return v5;
        }
        v5 = (uint32_t)((fn_t)*(uint64_u *)&g_14239e010)(v2, v4, 0x140000000) /* likely */;
        return v5;
    case 3: case 4: case 5: case 6: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 128: case 129: case 130: case 131:
        return 0;
    case 7:
        return a1->f0x2c_32;
    case 8:
        a1->f0x2c_32 = a3;
        return 1;
    case 10:
        if ((a1->f0x30_32 & 0x8000) == 0) {
            v6 = fflush(v2, v4, 0x140000000) /* likely */;
        } else {
            v6 = ((fn_t)*(uint64_u *)&g_14239e018)(v2, v4, 0x140000000) /* likely */;
        }
        if ((uint32_t)v6 != -1) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", 326, "file_ctrl");
        sub_1411f1b40(2, (uint32_t)GetLastError() /* likely */, "calling fflush()") /* likely */;
        sub_1411f1920();
        v7 = 328;
        break;
    case 11:
        return 1;
    case 105:
        sub_14120dd70(a1);
        a1->f0x40_64 = (uint64_t)a4;
        a1->f0x28_32 = 1;
        a1->f0x2c_32 = a3 & 1;
        if ((uint64_t)a4 == __acrt_iob_func(0) /* likely */) {
            sub_1411e2540(a1, 0x8000);
        } else if ((uint64_t)a4 == __acrt_iob_func(1) /* likely */) {
            sub_1411e2540(a1, 0x8000);
        } else if ((uint64_t)a4 == __acrt_iob_func(2) /* likely */) {
            sub_1411e2540(a1, 0x8000);
        }
        v8 = a3 & 0x10;
        if ((a1->f0x30_32 & 0x8000) != 0) {
            ((fn_t)*(uint64_u *)&g_14239dfe8)(a1->f0x40_64, v8 != 0 ? (uint32_t)116 : 98) /* likely */;
            return 1;
        }
        v9 = (uint32_t)_fileno(a4) /* likely */;
        if (v8 == 0) {
            _setmode(v9, 0x8000) /* likely */;
            return 1;
        }
        _setmode(v9, 0x4000) /* likely */;
        setvbuf(a4, 0, 4, 0) /* likely */;
        return 1;
    case 106:
        if (a4 == NULL) {
            return 1;
        }
        *(uint64_u *)a4 = v2;
        return 1;
    case 107:
        sub_14120dd70(a1);
        a1->f0x2c_32 = a3 & 1;
        if (((uint8_t)a3 & 8) == 0) {
            if ((uint8_t)(a3 & 6) != 6) {
                if (((uint8_t)a3 & 4) == 0) {
                    if (((uint8_t)a3 & 2) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\bio\\bss_file.c", 282, "file_ctrl");
                        v10 = 101;
                        sub_1411f1b40(32, v10, 0) /* likely */;
                        return 0;
                    }
                    v11 = (void *)&g_141f81620;
                } else {
                    v11 = (void *)&g_141ef14b4;
                }
            } else {
                v11 = (void *)"r+";
            }
        } else {
            v11 = ((uint8_t)a3 & 2) == 0 ? (void *)&g_141f83364 : (void *)"a+";
        }
        sub_1411ee140(shadow_1, v11, 4);
        sub_1411ee0c0(shadow_1, ((uint8_t)a3 & 0x10) != 0 ? (uint64_t)&g_141f83380 : (uint64_t)&g_141f8337c, 4);
        v12 = sub_141264460(a4, shadow_1);
        if (v12 != 0) {
            a1->f0x40_64 = v12;
            a1->f0x28_32 = 1;
            sub_1411e2540(a1, 0x8000);
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", 297, "file_ctrl");
        sub_1411f1b40(2, (uint32_t)GetLastError() /* likely */, "calling fopen(%s, %s)", a4, shadow_1) /* likely */;
        sub_1411f1920();
        v7 = 300;
        break;
    default:
        __unreachable();
    }
    sub_1411f1a40("crypto\\bio\\bss_file.c", v7, "file_ctrl");
    v10 = 0x80002;
    sub_1411f1b40(32, v10, 0) /* likely */;
    return 0;
}
