/* sub_141873810 @ 0x141873810
 * 938 bytes, 56 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141873b6d (indirect)
 *   0x141873b79 sub_14185fad0
 * structure: 10 ifs, 9 switches, 0 loops, 66 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141873810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141873810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873810_1) == 412, "");

struct s_141873810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873810_2) == 412, "");

struct s_141873810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873810_32) == 340, "");

// 0x141873810 sub_141873810 (938 bytes)
// likely: the result (heuristic)
int8_t sub_141873810(void *a1, struct s_141873810_1 *a2, struct s_141873810_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a6;
    v2 = a5;
    v3 = shadow_1;
    v4 = a2->f0x198_32;
    if (v4 <= 7) {
        switch ((int64_t)(int32_t)v4) {
        case 0:
            v5 = a3->f0x198_32;
            if (v5 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v5) {
                case 0: case 6: case 7:
                    return 0;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 88;
                    v7 = 150;
                    v8 = 58;
                    v9 = 120;
                    goto L_b50;
                case 2:
                    goto L_141873aa9;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 94;
                    v7 = 156;
                    v8 = 64;
                    v9 = 126;
                    goto L_b50;
                case 4:
                    goto L_141873a67;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 99;
                    v7 = 161;
                    v8 = 69;
                    v9 = 131;
                    goto L_b50;
                default:
                    __unreachable();
                }
            }
            break;
        case 1:
            v10 = a3->f0x198_32;
            if (v10 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v10) {
                case 0:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 88;
                    v7 = 150;
                    v8 = 58;
                    v9 = 120;
                    goto L_b50;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 84;
                    v7 = 146;
                    v8 = 54;
                    v9 = 116;
                    goto L_b50;
                case 2:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 77;
                    v7 = 139;
                    v8 = 47;
                    v9 = 109;
                    goto L_b50;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 85;
                    v7 = 147;
                    v8 = 55;
                    v9 = 117;
                    goto L_b50;
                case 4:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 87;
                    v7 = 149;
                    v8 = 57;
                    v9 = 119;
                    goto L_b50;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 86;
                    v7 = 148;
                    v8 = 56;
                    v9 = 118;
                    goto L_b50;
                case 6:
                    goto L_141873b17;
                case 7:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 89;
                    v7 = 151;
                    v8 = 59;
                    v9 = 121;
                    goto L_b50;
                default:
                    __unreachable();
                }
            }
            break;
        case 2:
            v11 = a3->f0x198_32;
            if (v11 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v11) {
                case 0:
                    goto L_141873aa9;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 77;
                    v7 = 139;
                    v8 = 47;
                    v9 = 109;
                    goto L_b50;
                case 2:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 76;
                    v7 = 138;
                    v8 = 46;
                    v9 = 108;
                    goto L_b50;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 78;
                    v7 = 140;
                    v8 = 48;
                    v9 = 110;
                    goto L_b50;
                case 4:
                    goto L_141873a41;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 79;
                    v7 = 141;
                    v8 = 49;
                    v9 = 111;
                    goto L_b50;
                case 6:
                    goto L_141873b07;
                case 7:
                    goto L_141873adf;
                default:
                    __unreachable();
                }
            }
            break;
        case 3:
            v12 = a3->f0x198_32;
            if (v12 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v12) {
                case 0:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 94;
                    v7 = 156;
                    v8 = 64;
                    v9 = 126;
                    goto L_b50;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 85;
                    v7 = 147;
                    v8 = 55;
                    v9 = 117;
                    goto L_b50;
                case 2:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 78;
                    v7 = 140;
                    v8 = 48;
                    v9 = 110;
                    goto L_b50;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 91;
                    v7 = 153;
                    v8 = 61;
                    v9 = 123;
                    goto L_b50;
                case 4:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 93;
                    v7 = 155;
                    v8 = 63;
                    v9 = 125;
                    goto L_b50;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 92;
                    v7 = 154;
                    v8 = 62;
                    v9 = 124;
                    goto L_b50;
                case 6:
                    goto L_141873b27;
                case 7:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 95;
                    v7 = 157;
                    v8 = 65;
                    v9 = 127;
                    goto L_b50;
                default:
                    __unreachable();
                }
            }
            break;
        case 4:
            v13 = a3->f0x198_32;
            if (v13 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v13) {
                case 0:
                    goto L_141873a67;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 87;
                    v7 = 149;
                    v8 = 57;
                    v9 = 119;
                    goto L_b50;
                case 2:
                    goto L_141873a41;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 93;
                    v7 = 155;
                    v8 = 63;
                    v9 = 125;
                    goto L_b50;
                case 4:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 102;
                    v7 = 164;
                    v8 = 72;
                    v9 = 134;
                    goto L_b50;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 98;
                    v7 = 160;
                    v8 = 68;
                    v9 = 130;
                    goto L_b50;
                case 6:
                    goto L_141873b47;
                case 7:
                    goto L_141873a7a;
                default:
                    __unreachable();
                }
            }
            break;
        case 5:
            v14 = a3->f0x198_32;
            if (v14 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v14) {
                case 0:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 99;
                    v7 = 161;
                    v8 = 69;
                    v9 = 131;
                    goto L_b50;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 86;
                    v7 = 148;
                    v8 = 56;
                    v9 = 118;
                    goto L_b50;
                case 2:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 79;
                    v7 = 141;
                    v8 = 49;
                    v9 = 111;
                    goto L_b50;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 92;
                    v7 = 154;
                    v8 = 62;
                    v9 = 124;
                    goto L_b50;
                case 4:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 98;
                    v7 = 160;
                    v8 = 68;
                    v9 = 130;
                    goto L_b50;
                case 5:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 97;
                    v7 = 159;
                    v8 = 67;
                    v9 = 129;
                    goto L_b50;
                case 6:
                    goto L_141873b37;
                case 7:
                    goto L_141873a12;
                default:
                    __unreachable();
                }
            }
            break;
        case 6:
            v15 = a3->f0x198_32;
            if (v15 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v15) {
                case 0: case 6: case 7:
                    return 0;
                case 1:
                    goto L_141873b17;
                case 2:
                    goto L_141873b07;
                case 3:
                    goto L_141873b27;
                case 4:
                    goto L_141873b47;
                case 5:
                    goto L_141873b37;
                default:
                    __unreachable();
                }
            }
            break;
        case 7:
            v16 = a3->f0x198_32;
            if (v16 > 7) {
                a2 = (struct s_141873810_1 *)0x140000000;
            } else {
                switch ((int64_t)(int32_t)v16) {
                case 0: case 6: case 7:
                    return 0;
                case 1:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 89;
                    v7 = 151;
                    v8 = 59;
                    v9 = 121;
                    goto L_b50;
                case 2:
                    goto L_141873adf;
                case 3:
                    a2 = (struct s_141873810_1 *)0x140000000;
                    v6 = 95;
                    v7 = 157;
                    v8 = 65;
                    v9 = 127;
                    goto L_b50;
                case 4:
                    goto L_141873a7a;
                case 5:
                    goto L_141873a12;
                default:
                    __unreachable();
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    v6 = v3;
    v7 = v3;
    v8 = v3;
    v9 = v3;
L_b50:
    v17 = *(uint32_u *)(VCALL(a1, 146)(a1, a2, a3) /* likely */ + 336);
    if ((uint32_t)sub_14185fad0(v17) == 0 || v2 == 0) {
        *(uint32_u *)v1 = a4 == 0 ? v9 : v8;
    } else {
        *(uint32_u *)v1 = a4 == 0 ? v7 : v6;
    }
    return 1;
L_141873a12:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 100;
    v7 = 162;
    v8 = 70;
    v9 = 132;
    goto L_b50;
L_141873b37:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 101;
    v7 = 163;
    v8 = 71;
    v9 = 133;
    goto L_b50;
L_141873a7a:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 104;
    v7 = 166;
    v8 = 74;
    v9 = 136;
    goto L_b50;
L_141873b47:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 105;
    v7 = 167;
    v8 = 75;
    v9 = 137;
    goto L_b50;
L_141873b27:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 96;
    v7 = 158;
    v8 = 66;
    v9 = 128;
    goto L_b50;
L_141873adf:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 82;
    v7 = 144;
    v8 = 52;
    v9 = 114;
    goto L_b50;
L_141873b07:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 83;
    v7 = 145;
    v8 = 53;
    v9 = 115;
    goto L_b50;
L_141873a41:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 80;
    v7 = 142;
    v8 = 50;
    v9 = 112;
    goto L_b50;
L_141873b17:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 90;
    v7 = 152;
    v8 = 60;
    v9 = 122;
    goto L_b50;
L_141873a67:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 103;
    v7 = 165;
    v8 = 73;
    v9 = 135;
    goto L_b50;
L_141873aa9:
    a2 = (struct s_141873810_1 *)0x140000000;
    v6 = 81;
    v7 = 143;
    v8 = 51;
    v9 = 113;
    goto L_b50;
}
