/* sub_1416f6270 @ 0x1416f6270
 * 897 bytes, 30 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f62fd sub_1416f69a0
 *   0x1416f6310 sub_1416f69a0
 *   0x1416f6421 sub_1416f6600
 *   0x1416f6431 sub_1416f6600
 *   0x1416f6441 sub_1416f6600
 *   0x1416f64d2 sub_1416f5e40
 *   0x1416f64e9 sub_1416f5e40
 *   0x1416f6500 sub_1416f5e40
 *   0x1416f6517 sub_1416f5e40
 *   0x1416f652e sub_1416f5e40
 *   0x1416f6541 sub_1416f5e40
 *   0x1416f65ae sub_1416f69a0
 *   0x1416f65ba fflush (import)
 *   0x1416f65cb __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142062f70 "** Resuming transfer from byte position %I64d\n"
 *   0x142062fa0 "  %% Total    %% Received %% Xferd  Average Speed   Time    ..."
 *   0x142063048 "\r%3I64d %s  %3I64d %s  %3I64d %s  %s  %s %s %s %s %s"
 * interface:
 *   signature: void sub_1416f6270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6270_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1640];
            uint64_t f0x668_64;
            uint8_t _pad_0x670[2184];
            uint64_t f0xef8_64;
            uint64_t f0xf00_64;
            uint64_t f0xf08_64;
            uint64_t f0xf10_64;
            uint64_t f0xf18_64;
            uint8_t _pad_0xf20[4];
            uint8_t f0xf24_8;
            uint8_t _pad_0xf25[3];
            uint64_t f0xf28_64;
            uint64_t f0xf30_64;
            uint64_t f0xf38_64;
            uint8_t _pad_0xf40[1328];
            uint64_t f0x1470_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3876];
            uint32_t f0xf24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6270_32) == 5240, "");

// 0x1416f6270 sub_1416f6270 (897 bytes)
// likely: that there is no result (heuristic)
void sub_1416f6270(void *a1)
{
    struct s_1416f6270_32 *v1;
    int64_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21;
    uint64_t v3, v17, v18, v22, v23, v24, v25, v26, v27;
    uint8_t v4, v16;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[10];
    uint8_t local_6e[10];
    uint8_t local_64[10];
    uint8_t local_5a[10];
    uint8_t local_50[10];
    uint8_t local_46[14];

    v1 = *(ptr_u *)a1;
    local_b0 = 0;
    local_b8 = 0;
    v2 = (int64_t)v1->f0xf28_64 / 1000000;
    if ((int8_t)v1->f0xf24_8 >= 0) {
        v3 = v1->f0x1470_64;
        if (v3 != 0) {
            sub_1416f69a0(v1->f0x668_64, "** Resuming transfer from byte position %I64d\n", v3) /* likely */;
        }
        sub_1416f69a0(v1->f0x668_64, "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n") /* likely */;
        v1->f0xf24_32 = v1->f0xf24_32 | 0x80;
    }
    v4 = v1->f0xf24_32;
    if ((v4 & 0x20) == 0) {
        v5 = 0;
    } else {
        v6 = v1->f0xf38_64;
        if (v6 < 1) {
            v5 = 0;
        } else {
            v7 = v1->f0xf00_64;
            v5 = v7 / v6;
            if (v7 < 10001) {
                if (v7 >= 1) {
                    v8 = (int64_t)(v1->f0xf10_64 * 100) / v7;
                    local_b8 = v8;
                }
            } else {
                v9 = (int64_t)v1->f0xf10_64 / (v7 / 100);
                local_b8 = v9;
            }
        }
    }
    if ((v4 & 0x40) == 0) {
        v10 = 0;
    } else {
        v11 = v1->f0xf30_64;
        if (v11 < 1) {
            v10 = 0;
        } else {
            v12 = v1->f0xef8_64;
            v10 = v12 / v11;
            if (v12 < 10001) {
                if (v12 >= 1) {
                    v13 = (int64_t)(v1->f0xf08_64 * 100) / v12;
                    local_b0 = v13;
                }
            } else {
                v14 = (int64_t)v1->f0xf08_64 / (v12 / 100);
                local_b0 = v14;
            }
        }
    }
    v15 = v5 > v10 ? v5 : v10;
    sub_1416f6600(local_a8, v15 < 1 ? 0 : v15 - v2);
    sub_1416f6600(local_88, v15);
    sub_1416f6600(local_98, v2);
    v16 = v1->f0xf24_32;
    if ((v16 & 0x20) == 0) {
        v17 = v1->f0xf10_64;
    } else {
        v17 = v1->f0xf00_64;
    }
    if ((v16 & 0x40) == 0) {
        v18 = v1->f0xf08_64;
    } else {
        v18 = v1->f0xef8_64;
    }
    v19 = v18 + v17;
    v20 = v1->f0xf10_64 + v1->f0xf08_64;
    if (v19 < 10001) {
        if (v19 < 1) {
            v21 = 0;
        } else {
            v21 = v20 * 100 / v19;
        }
    } else {
        v21 = v20 / (v19 / 100);
    }
    v22 = sub_1416f5e40(v1->f0xf18_64, local_46);
    v23 = sub_1416f5e40(v1->f0xf38_64, local_50);
    v24 = sub_1416f5e40(v1->f0xf30_64, local_5a);
    v25 = sub_1416f5e40(v1->f0xf10_64, local_6e);
    v26 = sub_1416f5e40(v1->f0xf08_64, local_78);
    v27 = sub_1416f5e40(v19, local_64);
    sub_1416f69a0(v1->f0x668_64, "\r%3I64d %s  %3I64d %s  %3I64d %s  %s  %s %s %s %s %s", v21, v27, local_b0, v26, local_b8, v25, v24, v23, local_88, local_98, local_a8, v22) /* likely */;
    fflush(v1->f0x668_64) /* likely */;
    return;
}
