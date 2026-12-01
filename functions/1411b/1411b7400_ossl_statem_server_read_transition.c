/* ossl_statem_server_read_transition @ 0x1411b7400
 * name: ossl_statem_server_read_transition (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_srvr.c:201-312
 * name from strings (likely, unique): "ossl_statem_server_read_transition" in ssl\statem\statem_srvr.c:201-312
 * 815 bytes, 54 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b7407 __chkstk
 *   0x1411b75b8 sub_1411f1920
 *   0x1411b75d0 sub_1411f1a40
 *   0x1411b75e6 sub_1411a0480
 *   0x1411b76ca virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411b76da sub_1411e2540
 *   0x1411b76e7 sub_1411e33f0
 *   0x1411b76f4 sub_1411f1920
 *   0x1411b770c sub_1411f1a40
 *   0x1411b7722 sub_1411a0480
 * structure: 30 ifs, 2 switches, 0 loops, 11 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac08 "ossl_statem_server_read_transition"
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 * interface:
 *   signature: i32@rax ossl_statem_server_read_transition(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b7400_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b7400_32 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[48];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[680];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[312];
    uint32_t f0x484_32;
    uint8_t _pad_0x488[1112];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411b7400_34 * */
    uint8_t _pad_0x918[72];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[452];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[116];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7400_0) == 2980, "");

struct s_1411b7400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b7400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7400_32) == 200, "");

struct s_1411b7400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7400_33) == 100, "");

struct s_1411b7400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7400_34) == 704, "");

struct s_1411e2540_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b7400 ossl_statem_server_read_transition (815 bytes)
// likely: the result (heuristic)
int32_t ossl_statem_server_read_transition(struct s_1411b7400_0 *a1, uint64_t a2)
{
    struct s_1411b7400_32 *v1;
    uint32_t v2, v4, v6, v7;
    int32_t v3;
    bool v5;
    struct s_1411e2540_0 *v8;

    __chkstk();
    v1 = (struct s_1411b7400_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(v1->f0xc0_64 + 96) & 8;
    if (v2 == 0) {
        v3 = v1->f0x0_32;
        if (v3 >= 772 && v3 != 65536) {
            v4 = a1->f0x5c_32 - 1;
            if (v4 > 48) goto L_b50;
            switch ((int64_t)(int32_t)v4) {
            case 0:
                if (a1->f0x84_32 == 11) goto L_b50;
                if ((uint32_t)a2 == 11) {
                    v5 = a1->f0xba0_32 == 4;
                    goto L_b21;
                }
                if ((uint32_t)a2 != 24) goto L_b50;
                a1->f0x5c_32 = 44;
                return a2 - 23;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 46: case 47:
                goto L_b50;
            case 26:
                if (*(uint64_u *)(a1->f0x910_64 + 696) != 0) {
                    if ((uint32_t)a2 != 15) goto L_b50;
                    a1->f0x5c_32 = 29;
                    return a2 - 14;
                }
                break;
            case 28:
                break;
            case 45:
                if (a1->f0x8e0_32 == 1) {
                    if ((uint32_t)a2 != 1) goto L_b50;
                    a1->f0x5c_32 = 20;
                    return a2;
                }
                if (a1->f0xb28_32 == 2) {
                    if ((uint32_t)a2 != 5) goto L_b50;
                    a1->f0x5c_32 = 49;
                    return a2 - 4;
                }
            case 35: case 48:
                if (a1->f0x348_32 != 0) {
                    v5 = (uint32_t)a2 == 11;
                    goto L_b21;
                }
                break;
            default:
                __unreachable();
            }
            if ((uint32_t)a2 != 20) goto L_b50;
            a1->f0x5c_32 = 32;
            return a2 - 19;
        L_b21:
            if (!v5) goto L_b50;
            a1->f0x5c_32 = 27;
            return 1;
        }
    }
    v6 = a1->f0x5c_32;
    if (v6 <= 36) {
        switch ((int64_t)(int32_t)v6) {
        case 0: case 1: case 21:
            if ((uint32_t)a2 == 1) {
                a1->f0x5c_32 = 20;
                return a2;
            }
            break;
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 23: case 24: case 25: case 32: case 33: case 34: case 35:
            break;
        case 26:
            v7 = a1->f0x348_32;
            if ((uint32_t)a2 != 16) {
                if (v7 != 0 && (uint32_t)a2 == 11) {
                    a1->f0x5c_32 = 27;
                    return a2 - 10;
                }
            } else {
                if (v7 == 0) {
                    a1->f0x5c_32 = 28;
                    return 1;
                }
                if (a1->f0x0_32 == 768) {
                    if ((uint8_t)(a1->f0x960_32 & 3) != 3) {
                        a1->f0x5c_32 = 28;
                        return 1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 201, "ossl_statem_server_read_transition");
                    sub_1411a0480(a1, 40, 199, 0);
                    return 0;
                }
            }
            break;
        case 27:
            if ((uint32_t)a2 == 16) {
                a1->f0x5c_32 = 28;
                return 1;
            }
            break;
        case 28:
            if (*(uint64_u *)(a1->f0x910_64 + 696) != 0 && a1->f0x74_32 == 0) {
                if ((uint32_t)a2 != 15) break;
                a1->f0x5c_32 = 29;
                return a2 - 14;
            }
        case 29: case 36:
            if ((uint32_t)a2 == 257) {
                a1->f0x5c_32 = 31;
                return 1;
            }
            break;
        case 31:
            if (a1->f0x484_32 != 0) {
                if ((uint32_t)a2 != 67) break;
                a1->f0x5c_32 = 30;
                return a2 - 66;
            }
        case 30:
            if ((uint32_t)a2 == 20) {
                a1->f0x5c_32 = 32;
                return a2 - 19;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b50:
    if (v2 == 0 || (uint32_t)a2 != 257) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 312, "ossl_statem_server_read_transition");
        sub_1411a0480(a1, 10, 244, 0);
        return 0;
    }
    a1->f0x98_64 = 0;
    a1->f0x28_32 = 3;
    v8 = (struct s_1411e2540_0 *)AK__WriteBytesMem__Bytes(a1);
    sub_1411e2540(v8, 15);
    sub_1411e33f0(v8, 9);
    return 0;
}
